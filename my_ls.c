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
    else if (flags->R)
        flag_R(flags);
    else if (flags->a)
        flag_a(flags);
    else if (flags->d)
        flag_d(flags);
    else
        print_basic(flags);
}