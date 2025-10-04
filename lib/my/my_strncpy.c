/*
** EPITECH PROJECT, 2025
** my_strncpy
** File description:
** my_strncpy
*/

char *my_strncpy(char *dest, char const *src, int n)
{
    int i = 0;
    int a = 0;

    for (; src[i] != src[n]; i++) {
        dest[i] = src[i];
    }
    for (; src[i] > n; i++) {
        a++;
        if (n > a) {
            dest[i + 1] = '\0';
        }
    }
    return dest;
}
