/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** my_ls
*/

#include "my.h"

void my_ls(flags_t *flags)
{
    const flag_table_t *table = get_flag_table();
    int i = 0;

    while (table[i].flag != '\0') {
        if (table[i].flag == 'l' && flags->l)
            table[i].func(flags);
        if (table[i].flag == 'R' && flags->R)
            table[i].func(flags);
        if (table[i].flag == 't' && flags->t)
            table[i].func(flags);
        if (table[i].flag == 'a' && flags->a)
            table[i].func(flags);
        if (table[i].flag == 'd' && flags->d)
            table[i].func(flags);
        i++;
    }

    if (!flags->l && !flags->R && !flags->t && !flags->a && !flags->d)
        print_files_basic();
}

const flag_table_t *get_flag_table(void)
{
    static const flag_table_t table[] = {
        {'l', flag_l},
        {'R', flag_R},
        {'t', flag_t},
        {'a', flag_a},
        {'d', flag_d},
        {'\0', NULL}
    };
    return table;
}

void print_files_basic(void)
{
    DIR *dir = opendir(".");
    struct dirent *entry;

    if (!dir) {
        perror("Erreur ouverture dossier");
        return;
    }
    while ((entry = readdir(dir)) != NULL) {
        if (entry->d_name[0] != '.')
            printf("%s  ", entry->d_name);
    }
    printf("\n");
    closedir(dir);
}