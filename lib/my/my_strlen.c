/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** my_strlen
*/

static int my_isalpha(char arg)
{
    if (arg >= 'a' && arg <= 'z'){
        return 1;
    }
    if (arg >= 'A' && arg <= 'Z'){
        return 1;
    }
    return 0;
}

int my_strlen(char const *str)
{
    int i;
    int j = 0;

    for (i = 0; str[i] != '\0'; i++){
        if (my_isalpha(str[i]) == 0){
            continue;
        }
        j++;
    }
    return (j);
}
