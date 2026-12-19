#include <unistd.h>

int ft_atoi(char *str)
{
    int i;
    int res;
    int sum;

    sum = 0;
    res = 1;
    i = 0;
    while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
    {
        i++;
    }
    while (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
        {
            res *= -1;
        }
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        sum = sum * 10 + (str[i] - '0');
        i++;
    }
    return (sum * res);
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        int res;
        int i;
        int sum;
    
        res = 0;
        sum = 1;
        res = ft_atoi(argv[1]);
        if ( res == 0 || res < 0)
        {
            return (0);
        }
        i = 2;
        while (i < res )
        {
            if (res % i == 0)
            {
                sum += i;
            }
            i++;
        }
        if (sum == res)
        {
            write(1, "porfect", 7);
        }
        else
        {
            write(1, "not porfect", 11);
        }
    }
    return (0);
}