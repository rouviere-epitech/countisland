/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <unistd.h>
#include "mya.h"

int my_isneg(int n)
{
    if (n >= 0)
        my_putchar(80);
    else
        my_putchar(78);
    my_putchar('\n');
    return (0);
}
