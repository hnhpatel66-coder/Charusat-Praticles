#include <stdio.h>

int main(){
    int age ;
    printf("\n Entre the age :");
    scanf("%d",&age);

    if(age>=1 && age <= 12)
    {
        printf("\n ticket are free for children");
    }
    else if(age>12 && age < 60)
    {
        printf("\n adults pay tickets");
        printf("\n ticket price RS200");
    }
    else 
    {
        printf("\n ticket are paid for senior citizen and 10 discount");
    }
    
    

return 0;
}