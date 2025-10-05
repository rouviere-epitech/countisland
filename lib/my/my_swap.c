/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
void my_swap(int *a, int *b)
{
    int c = *b;

    *b = *a;
    *a = c;
}
