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

static DIR *open_current_dir(void)
{
    DIR *dir = opendir(".");

    if (!dir) {
        print_error("Erreur");
    }
    return dir;
}

static void iterate_and_print(DIR *dir, flags_t *flags)
{
    struct dirent *entry = NULL;
    int count = 0;

    for (;;) {
        entry = readdir(dir);
        if (!entry) {
            break;
        }
        if (!flags->a && entry->d_name[0] == '.') {
            continue;
        }
        if (count == 1) {
            my_putchar(' ');
            my_putstr(entry->d_name);
        }
        if (count == 0) {
            my_putstr(entry->d_name);
            count = 1;
        }
    }
}

void print_basic(flags_t *flags)
{
    DIR *dir = open_current_dir();

    if (!dir) {
        return;
    }
    iterate_and_print(dir, flags);
    my_putstr("\n");
    closedir(dir);
}
