/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** flag_R
*/

#include "../include/my.h"

static void print_directory(const char *path, flags_t *flags)
{
    DIR *dir = opendir(path);
    struct dirent *entry;
    struct stat st;
    char new_path[1024];

    if (!dir) {
        print_error(path);
        return;
    }

    my_putstr(path);
    my_putstr(":\n");

    while ((entry = readdir(dir)) != NULL) {
        if (!flags->a && entry->d_name[0] == '.')
            continue;
        my_putstr(entry->d_name);
    }
    my_putchar('\n');
    rewinddir(dir);

    while ((entry = readdir(dir)) != NULL) {
        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0)
            continue;

        snprintf(new_path, sizeof(new_path), "%s/%s", path, entry->d_name);
        if (stat(new_path, &st) == -1)
            continue;

        if (S_ISDIR(st.st_mode))
            print_directory(new_path, flags);
    }

    closedir(dir);
}

void flag_R(flags_t *flags)
{
    print_directory(".", flags);
}