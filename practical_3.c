#include<stdio.h>

int main()
{
    float Weight,Height,Bmi;

    printf("\n enter your Weight:");
    scanf("%f", &Weight);

    printf("\n enter your Height :");
    scanf("%f", &Height);


    printf("\n enter Weight and Height");

    if(Height>0 && Weight>0){
         
        Bmi = Weight / (Height * Height); // Bmi = Body Mass Index
        printf("\n your Bmi=%f", Bmi);
    }
    else{
        printf("enter corrent Height and Weight between 1-200 \n");
    }
    return 0;
}