/*
** EPITECH PROJECT, 2025
** my_is_prime
** File description:
** my_is_prime
*/

int my_is_prime(int nb)
{
    if (nb == 1 || nb == 0) {
        return 0;
    }
    for (int a = 2; a < nb; a++) {
        if (nb % a == 0) {
            return 0;
        }
    }
    return 1;
}
