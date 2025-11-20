#include<stdio.h>

int main(){
    int i;
    for( i = 1; i <= 50; i++){
        //printf("%d \n", i);
        if(i % 10 == 0){
            printf("Book ID: %d (Rare Edition)\n", i);
        }
        else if(i % 5 == 0 ){
            printf("Book ID: %d (Special Edition)\n", i);
        }
        
        else{
            printf("Book ID: %d \n ", i);
        }
    }
return 0;
}