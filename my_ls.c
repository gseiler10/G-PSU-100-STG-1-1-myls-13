/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** my_ls
*/

#include "./include/my.h"

void my_ls(flags_t *flags)
{
    if (flags->l)
        flag_l(flags);
    if (flags->a)
        flag_a(flags);
    if (flags->d)
        flag_d(flags);
    if (!flags->l && !flags->a && !flags->d)
        print_basic(flags);
}
