#include <stdio.h>

int main(){
    int length,breadth;
    printf("Enter length\n");
    scanf("%d",&length);//scanf is used to take what the user types and put it into a variable
    printf("Enter breadth\n");
    scanf("%d", &breadth);//%d means value is an integer
    printf("The area of rectangle is %d", length*breadth);
}
