/*
** EPITECH PROJECT, 2025
** concat_params
** File description:
** concat_params
*/

#include <stdlib.h>
#include "../../include/my.h"
#include <stddef.h>

static void count_args(char **argv, int *total_len, int *nb_word)
{
    int i = 0;

    for (; argv[i] != NULL; i++) {
        *total_len += my_strlen(argv[i]);
        *nb_word = *nb_word + 1;
    }
}

char *concat_params(int argc, char **argv)
{
    char *str;
    int j = 0;
    int total_len = 0;
    int index = 0;
    int nb_word = 0;

    count_args(argv, &total_len, &nb_word);
    str = malloc(sizeof(char) * (total_len + 1 + nb_word));
    for (int i = 0; argv[i] != NULL; i++) {
        for (j = 0; argv[i][j] != '\0'; j++) {
            str[index] = argv[i][j];
            index++;
        }
        if (argv[i + 1] != NULL) {
            str[index] = '\n';
            index++;
        }
    }
    str[index] = '\0';
    return str;
}
