/*
** EPITECH PROJECT, 2026
** my.h
** File description:
** Include files for all the functions used
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
int my_put_nbr(int nb);
int my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
char **str_to_word_array(char *str, char delim);
int print_array(char **array);
int rotate_string(char *str);
#endif /* MY */
