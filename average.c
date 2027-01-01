#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b:");
    scanf("%d", &b);
    printf("Enter c:");
    scanf("%d", &c);
    /* we are using %.2f bcoz it will give answer with two
     decimal places and 3.0 to perform decimal division*/
    printf("Average = %.2f", (a + b + c) / 3.0);
    return 0;
}