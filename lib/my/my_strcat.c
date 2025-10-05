/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>

#include "mya.h"

char *my_strcat(char *dest, char const *src)
{
    int len = my_strlen(dest);
    int j = 0;

    for (int i = my_strlen(dest); j != my_strlen(src); i++) {
        dest[i] = src[j];
        j++;
    }
    return dest;
}
