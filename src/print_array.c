/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int print_array(char **array)
{
    int array_len = 0;

    if (!array)
        return 84;
    for (; array[array_len]; array_len++) {
    }
    for (int i = 1; array[i]; i++) {
        if (my_putstr(array[i]) != 0)
            return 84;
        if (write(1, " ", 1) < 0)
            return 84;
    }
    if (my_putstr(array[0]) != 0)
        return 84;
    return 0;
}
