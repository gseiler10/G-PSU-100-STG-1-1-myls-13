/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** flag_d
*/

#include "../include/my.h"

static void print_detailed_dir(const char *path)
{
    struct stat st;
    char *t = NULL;

    if (stat(path, &st) == -1) {
        print_error(path);
        return;
    }
    my_put_nbr((int)st.st_size);
    t = ctime(&st.st_mtime);
    if (t) {
        t[strlen(t) - 1] = '\0';
        my_putstr(t);
    }
    my_putstr(path);
}

void flag_d(flags_t *flags)
{
    char cwd[1024];

    if (getcwd(cwd, sizeof(cwd)) == NULL) {
        print_error("getcwd");
        return;
    }
    if (flags->l) {
        print_detailed_dir(cwd);
    } else {
        my_putstr(cwd);
    }
    my_putchar('\n');
}
