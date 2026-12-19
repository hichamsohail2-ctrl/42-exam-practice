#include <unistd.h>

int ft_repeat(char c)
{
    int r;
        if (c >= 'a' && c <= 'z')
        {
            r = c - 'a' + 1;
        }
        else if (c >= 'A' && c <= 'Z')
        {
            r = c - 'A' + 1;
        }
        return (r);
}

int main(int argc, char **argv)
{
    if (argc > 1)
    {
        int i;
        int nb;
        while (argv[1][i])
        {
            nb = ft_repeat(argv[1][i]);
            while(nb > 0)
            {
                write(1, &argv[1][i], 1);
                nb--;
            }
            i++;
        }
    }
}