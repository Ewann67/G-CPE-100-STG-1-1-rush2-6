/*
** EPITECH PROJECT, 2025
** my_strncat
** File description:
** my_strncat
*/

char *my_strncat(char *dest, char const *src, int nb)
{
    int i;
    int j;

    for (i = 0; dest[i] != '\0'; i++);
    for (j = 0; src[j] != '\0'; j++) {
        if (j < nb)
            dest[i + j] = src[j];
        if (nb == 0)
            return dest;
    }
    dest[i + j] = '\0';
    return dest;
}
