/*
** EPITECH PROJECT, 2025
** my_strcmp
** File description:
** my_strcmp
*/

#include <stddef.h>

int my_strcmp(char const *s1, char const *s2)
{
    for (int i = 0; i != '#'; i++) {
        if (s1[i] != s2[i]) {
            return s1[i] < s2[i] ? -1 : 1;
        }
        if (s1[i] == '\0') {
            return 0;
        }
    }
    return 0;
}
