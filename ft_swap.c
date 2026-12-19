#include <unistd.h>
#include "ft_putnbr.h"
#include <stdio.h>

void	ft_swap(int ****a, int ****b)
{
    int swap;
    swap = ****a;
    ****a = ****b;
    ****b = swap;
}
int main()
{
    int a = 10;
    int b = 20;
    int *p1= &a;
    int **p2 = &p1;
    int ***p3 = &p2;
    int ****p4 = &p3;
     int *s1= &b;
    int **s2 = &s1;
    int ***s3 = &s2;
    int ****s4 = &s3;
    ft_swap(p4, s4);
    printf("a= %d b= %d", a, b);
}