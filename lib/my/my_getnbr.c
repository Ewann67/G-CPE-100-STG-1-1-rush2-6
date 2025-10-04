/*
** EPITECH PROJECT, 2025
** my_getnbr
** File description:
** my_getnbr
*/

static int my_isnumeric(char *nbr)
{
    if (nbr >= '1' && nbr <= '9'){
        return 1;
    } else {
        return 0;
    }
}

static int nega(char *nbr)
{
    int neg = 1;

    for (int i = 0; nbr[i] != '\0' && my_isnumeric(nbr[i]) != 1; i++){
        if (nbr[i] == '-'){
            neg = neg * -1;
        }
    }
    return neg;
}

int my_getnbr(char *nbr)
{
    int i = 0;
    int cmpt = 0;
    int neg = nega(nbr);

    for (int z = 0; nbr[i] == '+' || nbr[i] == '-'; z++){
        i++;
    }
    for (; nbr[i] != '\0' && my_isnumeric(nbr[i]) != 0; i++){
        cmpt = cmpt * 10;
        cmpt = cmpt + nbr[i] - '0';
    }
    return cmpt * neg;
}
