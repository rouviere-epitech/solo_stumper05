/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int main(int argc, char *argv[])
{
    if (argc == 1) {
        if (write(1, "\n", 1) < 0)
            return 84;
        return 0;
    }
    if (argc != 2)
        return 84;
    if (rotate_string(argv[1]))
        return 84;
    if (write(1, "\n", 1) < 0)
        return 84;
    return 0;
}
