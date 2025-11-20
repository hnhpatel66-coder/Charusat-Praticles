#include<stdio.h>

int main(){
    int item, a = 150,b = 200,c = 120,d = 100,e = 80;
   
    printf("\t \t ::::::The menu::::: \t\t\n");
    printf("************************************************************\n");
   
    printf("\t 1. Burger price is Rs 150 \n");
    printf("\t 2. Pizza price is Rs 200 \n");
    printf("\t 3. Pasta price is Rs 120 \n");
    printf("\t 4. Sandawich price is Rs 100 \n");
    printf("\t 5. Frech fire price is Rs 80 \n");

    printf("************************************************************\n");
    int sum=0;
     sum=sum+sum;
    
   for (int i = 0; i < 6; i++)
   {
       
    printf("************************************************************\n");
    printf("\t Entre serial number for order \n");
    printf("************************************************************\n");
    scanf("%d", &item);
    
   
   
   
    if( item == 0){
        printf("\n \t\tYour order is confirm and bills is :- %d \n \t\t      Thanks for ordering !!!! ",sum);
        
         break ;
    }    
    else if(item >= 1 && item <= 6)

{
    
          switch(item)
          {

    case 1: printf("\n As you order Burger ,your bill is Rs 150 \n");
    sum=a;
    break;

    case 2: printf("\n As you order Pizza ,your bill is Rs 200 \n");
    sum=sum+b;
    break;

    case 3: printf("\n As you order Pasta your bill is Rs 120 \n");
    sum=sum+c;
    break;

    case 4: printf("\n As you order Sandawich ,your bill is Rs 100 \n ");
    sum=sum+d;
    
    break;

    case 5: printf("\n As you order French Fries ,your bill is Rs 80 \n ");
    sum=sum+e;
    break;

    default: printf("\n No item");
    }
    
}
    else{
    printf("invalid input \n");
    }
    }
   
    return 0;
}