#include<stdio.h>
#define SIZE 20 

int main(){
int str1[SIZE], str2[SIZE];
int len=0,i=0;
int choice;

printf("Enter your string--1:");
scanf("%[^\n]s", str1);

switch (choice){
    case 1: i=0; len=0;
        while( str1[i]!='\0')
    {
    printf("%c", str1[i]); 
    len++;
    i++;
    }
    printf("\t\n Length of string:%d", len);
    break;
    case 2: i=len+1;
             while( str1[i]!='\0')
            {
            printf("%c", str1[i]); 
            i--;
            }
    case 3:
}
return 0;
}