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
void my_ls(char *path, int show_all);
int get_flags(int ac, char **av);

typedef struct {
    bool l;
    bool R;
    bool t;
    bool a;
    bool d;
} flags_t;


typedef struct {
    char flag;
    void (func)(flags_t );
} flag_table_t;


void my_ls(flags_tflags);
const flag_table_t get_flag_table(void);

void flag_l(flags_tflags);
void flag_R(flags_t flags);
void flag_t(flags_tflags);
void flag_a(flags_t flags);
void flag_d(flags_tflags);

void print_files_basic(void);

#endif