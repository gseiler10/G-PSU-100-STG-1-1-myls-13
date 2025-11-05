/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** flag_a
*/

#include "my.h"

void flag_d(flags_t *flags)
{
    (void)flags;
    char path[1024];
    getcwd(path, sizeof(path));
    printf("%s\n", path);
}