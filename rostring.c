/*
** EPITECH PROJECT, 2020
** rostring
** File description:
** rostring
*/

#include <unistd.h>
#include <stdlib.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_putstr(char const *str)
{
    int z = 0;

    while (str[z] != '\0') {
        my_putchar(str[z]);
        z = z + 1;
    }
}

int my_strlen(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}


void rostring(char *str)
{
    int len = my_strlen(str);
    int count = 0;
    int first = 0;
    int newStart = -1;
    for (int i = 0; str[i] != ' '; i++)
        first++;
    for (int i = first; i < len; i++)
        if (str[i] != ' ') {
            newStart = i;
            i = len;
        }
    if (newStart != -1) {
        int i = newStart;
        while (i < len) {
            if (i != newStart && str[i - 1] == ' ')
                my_putchar(' ');
            while (str[i] != ' ' && str[i] != '\0') {
                my_putchar(str[i]);
                i++;
            }
            while (str[i] == ' ')
                i++;
        }
    }
    else {
        for (int i = 0; i < first; i++)
            my_putchar(str[i]);
    }
    my_putchar(' ');
    for (int i = 0; str[i] != ' '; i++)
        my_putchar(str[i]);
    my_putchar('\n');
}

int main(int ac, char **av)
{
    if (ac == 1)
        my_putchar('\n');
    else
        rostring(av[1]);
}