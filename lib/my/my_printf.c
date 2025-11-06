/*
** EPITECH PROJECT, 2025
** my_printf (minimal)
** File description:
** simple printf implementation supporting common specs used by my_ls
*/

#include <stdarg.h>
#include <unistd.h>

void my_putnbr_base(unsigned long nb, const char *base);
void my_put_unsigned(unsigned int nb);
void my_put_float(double nb, int precision);

static int print_str(const char *s)
{
    int i = 0;
    const char *null = "(null)";

    if (!s) {
        while (null[i]) write(1, &null[i++], 1);
        return 6;
    }
    while (s[i]) write(1, &s[i++], 1);
    return i;
}

static int print_int(int n)
{
    unsigned int un;
    char buf[12];
    int idx = 0, count = 0;

    if (n < 0) {
        write(1, "-", 1);
        count++;
        un = (unsigned int)(- (long)n);
    } else
        un = (unsigned int)n;
    if (un == 0) {
        write(1, "0", 1);
        return count + 1;
    }
    while (un > 0) {
        buf[idx++] = '0' + (un % 10);
        un /= 10;
    }
    for (int i = idx - 1; i >= 0; --i) {
        write(1, &buf[i], 1);
        count++;
    }
    return count;
}

static int print_base_count(unsigned long n, const char *base)
{
    unsigned long b = 0;
    char buf[65];
    int idx = 0;

    while (base[b]) b++;
    if (b < 2) return 0;
    if (n == 0) {
        write(1, &base[0], 1);
        return 1;
    }
    while (n > 0) {
        buf[idx++] = base[n % b];
        n /= b;
    }
    for (int i = idx - 1; i >= 0; --i)
        write(1, &buf[i], 1);
    return idx;
}

int my_printf(const char *format, ...)
{
    va_list args;
    int i = 0, printed = 0;

    va_start(args, format);
    while (format && format[i]) {
        if (format[i] != '%') {
            write(1, &format[i], 1);
            printed++;
            i++;
            continue;
        }
        i++; /* skip % */
        switch (format[i]) {
            case 's': printed += print_str(va_arg(args, char *)); break;
            case 'c': { char c = (char)va_arg(args, int); write(1, &c, 1); printed++; } break;
            case 'd': case 'i': printed += print_int(va_arg(args, int)); break;
            case 'u': printed += print_base_count((unsigned long)va_arg(args, unsigned int), "0123456789"); break;
            case 'x': printed += print_base_count((unsigned long)va_arg(args, unsigned int), "0123456789abcdef"); break;
            case 'X': printed += print_base_count((unsigned long)va_arg(args, unsigned int), "0123456789ABCDEF"); break;
            case 'o': printed += print_base_count((unsigned long)va_arg(args, unsigned int), "01234567"); break;
            case 'p': {
                void *ptr = va_arg(args, void *);
                write(1, "0x", 2); printed += 2;
                printed += print_base_count((unsigned long)ptr, "0123456789abcdef");
            } break;
            case 'f': {
                double d = va_arg(args, double);
                /* use existing my_put_float with default precision 6; cannot measure count precisely */
                my_put_float(d, 6);
            } break;
            case '%': write(1, "%", 1); printed++; break;
            default:
                /* unknown spec: print it literally */
                write(1, &format[i], 1);
                printed++;
                break;
        }
        i++;
    }
    va_end(args);
    return printed;
}
