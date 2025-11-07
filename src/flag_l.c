/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-myls-13
** File description:
** flag_l.c
*/

#include "../include/my.h"
#include <pwd.h>

static void print_permissions(mode_t mode)
{
    my_putstr((S_ISDIR(mode)) ? "d" : "-");
    my_putstr((mode & S_IRUSR) ? "r" : "-");
    my_putstr((mode & S_IWUSR) ? "w" : "-");
    my_putstr((mode & S_IXUSR) ? "x" : "-");
    my_putstr((mode & S_IRGRP) ? "r" : "-");
    my_putstr((mode & S_IWGRP) ? "w" : "-");
    my_putstr((mode & S_IXGRP) ? "x" : "-");
    my_putstr((mode & S_IROTH) ? "r" : "-");
    my_putstr((mode & S_IWOTH) ? "w" : "-");
    my_putstr((mode & S_IXOTH) ? "x" : "-");
    my_putstr(" ");
}

static void print_time(time_t mtime)
{
    char *time_str = ctime(&mtime);
    int i = 4;
    int len = 12;

    while (i < 4 + len && time_str[i]) {
        my_putchar(time_str[i]);
        i++;
    }
    my_putstr(" ");
}

static void print_file_info(const char *name, flags_t *flags)
{
    struct stat st;

    if (stat(name, &st) == -1)
        return;
    print_permissions(st.st_mode);
    my_put_nbr(st.st_size);
    my_putchar(' ');
    print_time(st.st_mtime);
    my_putstr(name);
    my_putchar('\n');
}

void flag_l(flags_t *flags)
{
    DIR *dir = opendir(".");
    struct dirent *entry;

    if (!dir) {
        perror("Erreur");
        return;
    }
    for ((entry = readdir(dir)); entry != NULL; entry = readdir(dir)){
        if (!flags->a && entry->d_name[0] == '.')
            continue;
        print_file_info(entry->d_name, flags);
    }
    closedir(dir);
}
