/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int rotate_string(char *str)
{
    char **array = NULL;

    if (!str)
        return 84;
    if (my_strlen(str) == 0)
        return 0;
    array = str_to_word_array(str, ' ');
    if (!array)
        return 84;
    if (print_array(array)) {
        free(array);
        return 84;
    }
    free(array);
    return 0;
}
