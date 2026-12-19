#include <unistd.h>
#include <stdio.h>

struct ft_fesrt
{
    char *str;
    int age;
};
int main()
{
    struct ft_fesrt name;
    {
        name.str = "souhail";
        name.age = 20;
    };
    printf("%s %d", name.str, name.age);

    return (0);
}