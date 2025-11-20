#include<stdio.h>

int main(){

    int marks;

    printf("\n enter your marks: ");
    scanf("%d", &marks);

    if(marks >= 90 && marks <= 100){
        printf("\n A Grade");
    }
    else if(marks >= 80 && marks < 90)
    {
        printf("\n B Grade");
    }
    else if(marks >= 70 && marks < 80)
    {
        printf("\n C Grade");
    }
    else if(marks >= 60 && marks < 70)
    {
        printf("\n D Grade");
    }
    else if(marks >= 0 && marks < 60)
    {
        printf("\n F Grade");
    }
    else
    {
        printf("\n Wrong Marks");
    }


    return 0;
}