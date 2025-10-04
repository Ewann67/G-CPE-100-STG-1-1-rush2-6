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
    int result2 = ((a * 1000) / len) % 100;

    my_put_nbr(result);
    my_putchar(',');
    my_put_nbr(result2);
    return result;
}

static int show_result(int a, int len, char **argv, int i)
{
    int mode = 0;
    int result = 0;

    while (mode == 0) {
        my_putchar(argv[i][0]);
        my_putchar(':');
        my_put_nbr(a);
        my_putchar(' ');
        my_putchar('(');
        result = float_print(a, len);
        my_putchar('%');
        my_putchar(')');
        my_putchar('\n');
        mode++;
    }
    return result;
}

static int letter_cmpt(int i, char **argv)
{
    int a = 0;
    int len = my_strlen(argv[1]);
    int result = 0;

    for (int j = 0; argv[1][j] != '\0'; j++) {
        if (argv[1][j] == argv[i][0] || argv[1][j] + 32 == argv[i][0] ||
            argv[1][j] == argv[i][0] + 32 || argv[1][j] - 32 == argv[i][0]
            || argv[1][j] == argv[i][0] - 32)
            a++;
    }
    result = show_result(a, len, argv, i);
    return result;
}

int rush2(int argc, char **argv)
{
    char **str = argv;
    int result = 0;

    str[1] = my_strlowcase(str[1]);
    for (int i = 2; str[i] != NULL; i++) {
        result = letter_cmpt(i, str);
    }
    return 0;
}

int main(int argc, char **argv)
{
    if (my_strlen(argv[1]) == 0)
        return 84;
    for (int i = 2; argv[i] != NULL; i++) {
        if (argv[i][1] != '\0')
            return 84;
    }
    rush2(argc, argv);
}
