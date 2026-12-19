#include <stdio.h>

void ft_rev(int *arr, int size)
{
    //size -= 1;
    if (size == 0)
    {
        return ;
    }
     printf("%d", arr[size - 1]);
    ft_rev(arr , size - 1);
}
int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    ft_rev(arr, 5);
    
}