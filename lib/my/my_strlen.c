/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** my_strlen
*/

int my_strlen(char const *str)
{
    int i;
    int j = 0;

    for (i = 0; str[i] != '\0'; i++){
        if (str[i] == ' '){
            continue;
        }
        j++;
    }
    return (j);
}
