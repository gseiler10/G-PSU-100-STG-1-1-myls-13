/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** utils
*/

#include "../include/my.h"

void print_error(const char *msg)
{
    perror(msg);
}

void print_basic(flags_t *flags)
{
    (void)flags;
    DIR *dir = opendir(".");
    struct dirent *entry;

    if (!dir) {
        print_error("Erreur");
        return;
    }

    while ((entry = readdir(dir)) != NULL) {
        if (!flags->a && entry->d_name[0] == '.')
            continue;
    my_putstr(entry->d_name);
    }
    my_putstr("\n");
    closedir(dir);
}