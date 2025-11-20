#include<stdio.h>

int main(){

    int Length=70 ,Breadth=90;
    int area,perimeter,cost;

    printf("\n => enter Length of the rectangal:");
    scanf("%d", &Length);

    printf("\n => enter Breadth of the rectangal:");
    scanf("%d", &Breadth);
    
    printf("\n => enter cost of fencing");
    scanf("%d", &cost);

    perimeter = 2*(Length + Breadth);

    area = (Length * Breadth);

    cost = cost * perimeter;

    printf("\n----------------------------------------------------------");
    printf("\n => perimeter of rectangal : %d",  perimeter);
    printf("\n");
    printf("\n => area of rectangal : %d",area);
    printf("\n");
    printf("\n => cost of fencing : %d", cost);
    printf("\n-----------------------------------------------------------");
    return 0; 
}