#include <unistd.h>

int ft_srtlen(char *str)
{
     if (*str == '\0')
     {
        return (0);
     }
     return (1 + ft_srtlen(str + 1));
}
