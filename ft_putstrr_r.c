#include <unistd.h>

void ft_putstr(char *str)
{
    if (!str)
    {
        return ;
    }
    if (*str == '\0')
    {
        return ;
    }
           write(1, str, 1);
        ft_putstr(str + 1);
}
int main()
{
    char str[] = "souahil";
    ft_putstr(str);
}