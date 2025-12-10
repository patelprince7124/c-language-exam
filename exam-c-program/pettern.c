#include <stdio.h>
int main()

{
    int num;
    for (int i = 0; i < 6; i++)
{
    num = i*i;
        for (int j = 0; j < i; j++)
    {
       printf("%d",num);
    }
    printf("\n");
}
}
