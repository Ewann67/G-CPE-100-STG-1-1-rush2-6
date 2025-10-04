/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** my_strlen
*/
static int is_alphanum7(char c)
{
    return (
        ('A' <= c && c <= 'Z') ||
        ('a' <= c && c <= 'z') ||
        ('0' <= c && c <= '9')
    );
}

int my_strlen(char const *str)
{
    int i;
    int j = 0;

    for (i = 0; str[i] != '\0'; i++){
        if (!is_alphanum7(str[i]) == 1){
            continue;
        }
        j++;
    }
    return (j);
}
