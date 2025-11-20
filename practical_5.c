#include<stdio.h>

int main(){

double iliterate_Men,iliterate_Women,Men,Women,literate_Women,literate_Men;
double Population_Bharat_2024 = 1441981744;
double Percentage_Women = 48.4/100;
double overall_Literacy = 85.95/100;
double Percentage_literate_Men = 80.95/100;
double Percentage_literate_Women = 62.84/100;

Women = Population_Bharat_2024 * Percentage_Women;
Men = Population_Bharat_2024 - Women;
literate_Women = Women * Percentage_literate_Women;
literate_Men = Men * Percentage_literate_Men;
iliterate_Men = Men - literate_Men;
iliterate_Women = Women - literate_Women;

printf("Total Men = %lf\n", Men);
printf("Total Women = %lf\n", Women);
printf("Total Literate Men = %lf\n", literate_Men);
printf("Total Literate Women = %lf\n", literate_Women);
printf("Total Iliterate Men = %lf\n", iliterate_Men);
printf("Total Iliterate Women = %lf\n", iliterate_Women);

return 0;
}
