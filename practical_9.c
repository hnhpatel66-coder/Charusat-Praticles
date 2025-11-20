#include<stdio.h>

int main(){
    int rupees;

    printf("\n enter rupees:");
    scanf("%d", &rupees);

    if(rupees >= 0 && rupees  <= 1000)
    {
        printf("\n No Available Discount");
    }
    else if(rupees >= 1000 && rupees <= 5000)
    {
        printf("\n 10 Percent Available Discount ");
    }
    else if(rupees <= 0)
    {
        printf("\n no valid rupees");
    }
    else
    {
        printf("\n 20 Percent Available Discount");
    }
    return 0;
}