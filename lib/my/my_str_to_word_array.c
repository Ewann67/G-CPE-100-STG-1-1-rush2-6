/*
** EPITECH PROJECT, 2025
** my_str_to_word_array
** File description:
** my_str_to_word_array
*/

#include <stdlib.h>
#include "../../include/my.h"

static int is_alphanum(char c)
{
    return (
        ('A' <= c && c <= 'Z') ||
        ('a' <= c && c <= 'z') ||
        ('0' <= c && c <= '9')
    );
}

static int count_alphanum(char const *str, int i)
{
    int count = 0;

    while (is_alphanum(str[i])) {
        count++;
        i++;
    }
    return count;
}

static int counts(char const *str)
{
    int count = 0;
    int i = 0;

    while (str[i]) {
        while (str[i] && !is_alphanum(str[i]))
            i++;
        if (str[i] == '\0')
            break;
        count++;
        while (str[i] && is_alphanum(str[i]))
            i++;
    }
    return count;
}

static int get_word_index(char const *str, int word_index)
{
    int i = 0;
    int current_word = 0;

    while (str[i]) {
        while (str[i] && !is_alphanum(str[i]))
            i++;
        if (str[i] == '\0')
            break;
        if (current_word == word_index)
            return i;
        current_word++;
        while (str[i] && is_alphanum(str[i]))
            i++;
    }
    return -1;
}

static task04_t *create_structur(void)
{
    task04_t *my_task = malloc(sizeof(task04_t));

    my_task->count = 0;
    my_task->stringg = NULL;
    my_task->current = 0;
    my_task->len = 0;
    return my_task;
}

char **my_str_to_word_array(char const *str)
{
    task04_t *tout = create_structur();

    if (!str)
        return NULL;
    tout->count = counts(str);
    tout->stringg = malloc(sizeof(char *) * (tout->count + 1));
    if (!tout->stringg)
        return NULL;
    for (int j = 0; j < tout->count; j++) {
        tout->current = get_word_index(str, j);
        tout->len = count_alphanum(str, tout->current);
        tout->stringg[j] = malloc(sizeof(char) * (tout->len + 1));
        for (int z = 0; z < tout->len; z++) {
            tout->stringg[j][z] = str[tout->current + z];
        }
        tout->stringg[j][tout->len] = '\0';
    }
    tout->stringg[tout->count] = NULL;
    return tout->stringg;
}
