/*
** EPITECH PROJECT, 2025
** rush2
** File description:
** rush2
*/

#include "include/my.h"
#include <stddef.h>

static int float_print(int a, int len)
{
    int result = (a * 100) / len;
    int result2 = ((a *1000) / len) % 100;
    
    my_put_nbr(result);
    my_putchar(',');
    my_put_nbr(result2);
}

static void show_result(int a, int len, char **argv, int i)
{
    int mode = 0;

    while (mode == 0) {
        my_putchar(argv[i][0]);
        my_putchar(':');
        my_put_nbr(a);
        my_putchar(' ');
        my_putchar('(');
        float_print(a, len);
        my_putchar('%');
        my_putchar(')');
        my_putchar('\n');
        mode++;
    }
}

int rush2(int argc, char **argv)
{
    int len = my_strlen(argv[1]);
    int a = 0;
    int mode = 0;

    for (int i = 2; argv[i] != NULL; i++) {
        for (int j = 0; argv[1][j] != '\0'; j++) {
            if (argv[1][j] == argv[i][0] || argv[1][j] + 32 == argv[i][0] ||
                    argv[1][j] == argv[i][0] + 32 || argv[1][j] - 32 == argv[i][0]
                    || argv[1][j] == argv[i][0] - 32)
                a++;
        }
        show_result(a, len, argv, i);
        a = 0;
    }
    return 0;
}

int main(int argc, char **argv)
{
    rush2(argc, argv);
    return 0;
}
