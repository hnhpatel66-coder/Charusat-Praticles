#include<stdio.h>

int main(){
    int i;
    for( i = 1; i <= 100; i++){
        //printf("=> Current Water level :%d liters\n", i);
        if(i % 10 == 0 ){
            printf("=> Current Water level : %d liters \n", i);
            if(i%60==0){
                 printf("=> Tank is 60%% full\n");
            }
            else if(i % 100 == 0 ){
             printf("=> Tank is full");
        }
        }

    }       
return 0;
}