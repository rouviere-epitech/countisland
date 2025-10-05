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
int replace(char **world, int compteur, int i, int j)
{
    if (j < 0 || world[j] == NULL || i < 0 || world[j][i] == '\0') {
        return 84;
    } else if (world[j][i] == 'X') {
        world[j][i] = compteur + '0';
        replace(world, compteur, i + 1, j);
        replace(world, compteur, i - 1, j);
        replace(world, compteur, i, j + 1);
        replace(world, compteur, i, j - 1);
    }
    return 0;
}

int check(char **world, int compteur, int i, int j)
{
    if (world[j][i] == 'X') {
        replace(world, compteur, i, j);
        compteur++;
    }
    return compteur;
}

int count_island(char **world)
{
    int compteur = 0;

    for (int j = 0; world[j] != NULL; j++) {
        for (int i = 0; world[j][i] != '\0'; i++) {
            compteur = check(world, compteur, i, j);
        }
    }
    if (compteur > 10) {
        my_putstr("Error\n");
        return 0;
    }
    return compteur;
}
