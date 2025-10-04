/*
** EPITECH PROJECT, 2025
** my_strstr
** File description:
** my_strstr
*/

#include <stddef.h>

static char *save(char const *to_find, char *str, int i)
{
    int b = i;
    int j = 0;

    for (j = 0; to_find[j] == str[b]; j++) {
        b++;
        if (to_find[j + 1] == '\0') {
            str = &str[i];
            return str;
        }
    }
    return NULL;
}

static char *findstr(char *str, char const *to_find, int a)
{
    int i = 0;
    char *temp;

    while (str[i] != '\0') {
        if (str[i] != to_find[0]) {
            i++;
            continue;
        }
        temp = save(to_find, str, i);
        if (temp != NULL)
            return temp;
        i++;
    }
    return NULL;
}

char *my_strstr(char *str, char const *to_find)
{
    int a = 0;
    char *stop;

    for (int i = 0; to_find[i] != '\0'; i++) {
        a++;
    }
    stop = findstr(str, to_find, a);
    return stop;
}
