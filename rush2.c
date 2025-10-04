/*
** EPITECH PROJECT, 2025
** rush2
** File description:
** rush2
*/

#include "include/my.h"
#include <stddef.h>

int rush2(int argc, char **argv)
{
    int i = 2;
    int count = 0;
    int a =  0;

    count = my_strlen(argv[1]);
    for (; argv[i] != NULL; i++) {
        for (int j = 0; argv[1][j] != '\0'; j++) {
            if (argv[1][j] == argv[i][0])
                a++;
        }
    }
    my_putchar(argv[i][0]);
    my_putchar(':');
    my_putchar('a');
    my_putchar('\n');
    return 0;
}

int main(int argc, char **argv)
{
    rush2(argc, argv);
    return 0;
}
