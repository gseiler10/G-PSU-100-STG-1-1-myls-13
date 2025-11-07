/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** my
*/

#ifndef MY_H_
    #define MY_H_
    #include <stdbool.h>
    #include <dirent.h>
    #include <sys/stat.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <string.h>
    #include <time.h>
    #include <pwd.h>
    #include <grp.h>

int my_printf(const char *format, ...);
int my_strlen(const char *str);
void my_putchar(char c);
void my_putstr(const char *str);
void my_put_nbr(int nb);
void my_put_unsigned(unsigned int nb);
void my_putnbr_base(unsigned long nb, const char *base);
void my_put_float(double nb, int precision);
int my_is_flag(char c);
void apply_prefix(char spec, const char *flags);
void apply_sign(int nb, const char *flags);
int is_flag(const char *flags, char c);
int handle_format(char spec, va_list args, const char *flags);
void handle_percent_case(const char *format, int *i, va_list args);
void print_int(va_list, const char *);
void print_str(va_list, const char *);
void print_char(va_list, const char *);
void print_unsigned(va_list, const char *);
void print_hex_lower(va_list, const char *);
void print_hex_upper(va_list, const char *);
void print_octal(va_list, const char *);
void print_pointer(va_list, const char *);
void print_float(va_list, const char *);
void print_percent(va_list, const char *);
int get_flags(int ac, char **av);

typedef struct {
    bool l;
    bool t;
    bool a;
    bool d;
} flags_t;

void my_ls(flags_t *flags);
void print_basic(flags_t *flags);
void print_error(const char *msg);

void flag_l(flags_t *flags);
void flag_a(flags_t *flags);
void flag_d(flags_t *flags);


#endif
