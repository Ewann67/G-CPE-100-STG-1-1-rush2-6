/*
** EPITECH PROJECT, 2025
** my_compute_square_root
** File description:
** my_compute_square_root
*/

int square_root(int a, int b)
{
    if ((b * b) < a) {
        return square_root(a, b + 1);
    }
    return b;
}

int my_compute_square_root(int nb)
{
    int cont = 0;

    cont = square_root(nb, 1);
    if (cont * cont == nb) {
        return cont;
    }
    return 0;
}
