#include <stdio.h>
int main(){
    int length;
    printf("Enter length:\n");
    scanf("%d", &length);
    int breadth;
    printf("Enter breadth:\n");
    scanf("%d", &breadth);
    printf("Perimeter of rectangle = %d", 2*(length+breadth));
    return 0;
}