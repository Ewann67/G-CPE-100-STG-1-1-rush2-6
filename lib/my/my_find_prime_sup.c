/*
** EPITECH PROJECT, 2025
** my_find_prime_sup
** File description:
** my_find_prime_sup
*/

static int nul(int nb)
{
    if (nb == 0 || nb == 1) {
        return (2);
    }
    return nb;
}

int my_find_prime_sup(int nb)
{
    for (int i = 2; i < nb; i++) {
        if (nb % i == 0) {
            nb = nb + 1;
            i = 2;
        }
    }
    nb = nul(nb);
    return nb;
}
