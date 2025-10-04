/*
** EPITECH PROJECT, 2025
** my_strdup
** File description:
** my_strdup
*/

#include <stdlib.h>
#include "../../include/my.h"

char *my_strdup(char const *src)
{
    int i = 0;
    char *str;

    for (; src[i] != '\0'; i++);
    str = malloc(sizeof(char) * i + 1);
    my_strcpy(str, src);
    return str;
}
