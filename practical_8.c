#include<stdio.h>

int main(){

    int age;
    printf("\n enter your age :");
    scanf("%d", &age);

    if(age >= 1 && age < 18)
    {
        printf("\n you are not eligible to  open your saving bank account");
    }
    else if (age >= 18 && age < 60)
    {
    printf("\n you are eligible to open your saving bank account ");
    }
      
    else if (age <=0){
        printf("\n note valid age ");
    }
    else 
    {
        printf("\n you are eligible to open a saving bank account as a senior citizen ");
    }
    
    return 0;
}