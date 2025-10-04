/*
** EPITECH PROJECT, 2025
** aab
** File description:
** No file there, just an epitech header example.
** You can even have multiple lines if you want !
*/

#include "../../include/my.h"

int my_put_nbr(int nb)
{
    int count = 1;

    if (nb < 0) {
        my_putchar('-');
        if (nb == -2147483648) {
            my_putchar('2');
            nb = -147483648;
        }
        nb = -nb;
    }
    for (int x = nb; x >= 10; x = x / 10) {
        count = count * 10;
    }
    while (count > 0) {
        my_putchar(48 + nb / count % 10);
        count = count / 10;
    }
    my_putchar('\n');
    return (0);
}
