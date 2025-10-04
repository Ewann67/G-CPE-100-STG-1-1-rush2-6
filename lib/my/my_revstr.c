/*
** EPITECH PROJECT, 2025
** my_revstr
** File description:
** my_revstr
*/

char *my_revstr(char *str)
{
    char c;
    int a = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        a++;
    }
    a--;
    for (int j = 0; j < a; j++) {
        c = str[j];
        str[j] = str[a];
        str[a] = c;
        a--;
    }
    return str;
}
