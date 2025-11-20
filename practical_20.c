#include<stdio.h>
#define N 10 //SYMBOLIC CONST
//global dec veriable

int main(){

    int pid[N]; // size of int = 4*N =40
    int i;
    printf("\n memory occupied by array variable pid=%d", sizeof(pid));
    printf("\n show me the size of my array variable pid=%d", sizeof(pid)/sizeof(pid));
    //read ID's
    for(i=0; i<N; i++){
        printf("Enter ID %d", i);
        scanf("%d", &pid[i]);
    }
    // pid ID's
    for(i=0; i<N; i++){
        printf("\n");
    }

    return 0;
}