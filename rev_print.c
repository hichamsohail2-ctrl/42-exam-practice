#include <unistd.h>
int ft_strlen(char *str)
{
    int len;
    len = 0;
    while (str[len])
    {
        len++;
    }
    return (len);
}
int main(int argc, char **argv)
{
    if (argc > 1)
    {
        int len;
        len = ft_strlen(argv[1]);
        len -= 1;
        while (len >= 0)
        {
            write(1, &argv[1][len], 1);
            len--;
        }
         write(1, "\n", 1);
    }
    else
    {
        write(1, "\n", 1);
    }
}