#include<stdio.h>

int main() {
    int rows,cols;

    printf("\n\t-----------Multiplication Table----------- \n  ");
    
    printf("Enter the size of table vertically:");
    scanf("%d",&rows);

    printf("Enter the size of table horizontally:");
    scanf("%d",&cols);

    printf("\nMultiplication Table (%d x %d):\n\n",rows,cols);

    for (int i = 1;i<= rows;i++) {
        for (int j = 1;j<=cols;j++){
            printf("%4d",i*j); // nest spacing
        }
        printf("\n");
    }

    return 0;
}