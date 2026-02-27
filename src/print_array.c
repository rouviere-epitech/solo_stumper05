/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int print_array(char **array)
{
    if (!array)
        return 84;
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
