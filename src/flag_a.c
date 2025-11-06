/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** flag_a
*/

#include "../include/my.h"

static void print_entry(struct dirent *entry, flags_t *flags)
{
    struct stat st;
    if (flags->l) {
        if (stat(entry->d_name, &st) == -1) {
            print_error(entry->d_name);
            return;
        }
        my_put_nbr((int)st.st_size);
        char *t = ctime(&st.st_mtime);
        if (t) { t[strlen(t)-1] = '\0'; my_putstr(t); }
    }
    my_putstr(entry->d_name);
    my_putstr("  ");
}

void flag_a(flags_t *flags)
{
    DIR *dir = opendir(".");
    struct dirent *entry;
    if (!dir) { print_error("opendir"); return; }
    while ((entry = readdir(dir)) != NULL)
        print_entry(entry, flags);
    closedir(dir);
    my_putchar('\n');
}