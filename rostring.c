/*
** EPITECH PROJECT, 2020
** rostring
** File description:
** rostring
*/

#include <unistd.h>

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

void rostring (char **str)
{
    for (int i = 0; str[1][i] != '\0' && str[1][i] != ' '; i++)
        my_putchar(str[1][i]);

}

int main(int ac, char **av)
{
    rostring(av);
    my_putchar('\n');
}