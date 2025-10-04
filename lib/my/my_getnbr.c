/*
** EPITECH PROJECT, 2025
** my_getnbr
** File description:
** my_getnbr
*/

#include <stdio.h>

int is_num(char c)
{
    if (c == '-' || c == '+')
        return (0);
    if (c >= '0' && c <= '9')
        return (1);
    return (-1);
}

int ope(char const *str)
{
    int i;
    int counter;

    i = 0;
    counter = 0;
    while (str[i] > '9' || str[i] < '0') {
        if (str[i] == '-')
            counter++;
        i++;
    }
    if (counter % 2 != 0)
        return (1);
    else
        return (0);
}

int my_getnbr(char const *str)
{
    int nombre = 0;
    int i = 0;
    int is_neg;

    is_neg = ope(str);
    while (is_num(str[i]) == 0)
        i++;
    while (is_num(str[i]) == 1) {
        if (((nombre * 10) + (str[i] - 48)) < 0) {
            nombre = 0;
            return (nombre);
        }
        nombre = ((nombre * 10) + (str[i] - 48));
        i++;
    }
    if (ope(str) == 1)
        nombre = -nombre;
    return (nombre);
}
