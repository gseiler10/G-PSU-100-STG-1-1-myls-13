/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** main
*/

#include "./include/my.h"

int main(int ac, char **av)
{
    flags_t flags = {0};
    int i = 1;

    while (i < ac) {
        if (av[i][0] == '-') {
            int j = 1;
            while (av[i][j]) {
                if (av[i][j] == 'l') flags.l = true;
                else if (av[i][j] == 'R') flags.R = true;
                else if (av[i][j] == 't') flags.t = true;
                else if (av[i][j] == 'a') flags.a = true;
                else if (av[i][j] == 'd') flags.d = true;
                else {
                    my_putstr("my_ls: option invalide : -");
                    my_putchar(av[i][j]);
                    my_putstr("\n");
                }
                j++;
            }
        }
        i++;
    }

    my_ls(&flags);
    return 0;
}