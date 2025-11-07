/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** main
*/

#include "./include/my.h"

static void handle_flag(flags_t *flags, char c)
{
    if (c == 'l') {
        flags->l = true;
        return;
    }
    if (c == 't') {
        flags->t = true;
        return;
    }
    if (c == 'a') {
        flags->a = true;
        return;
    }
    if (c == 'd') {
        flags->d = true;
        return;
    }
    my_putstr("my_ls: option invalide : -");
    my_putchar(c);
    my_putstr("\n");
}

static void parse_option_string(flags_t *flags, const char *s)
{
    int j = 1;

    while (s[j]) {
        handle_flag(flags, s[j]);
        j++;
    }
}

int main(int ac, char **av)
{
    flags_t flags = {0};
    int i = 1;

    while (i < ac) {
        if (av[i][0] == '-') {
            parse_option_string(&flags, av[i]);
        }
        i++;
    }
    my_ls(&flags);
    return 0;
}
