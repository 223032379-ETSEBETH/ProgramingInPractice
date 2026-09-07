//municipslity budget system
#include <stdio.h>

int main(){

    float revenue=0,expenses=0,finalBalance=0;

    printf("Enter the total revenue: ");
    scanf("%f",&revenue);
    printf("Enter the total expenses: ");
    scanf("%f",&expenses);

    finalBalance=revenue-expenses;
    printf("Revenue: %.2f \n",revenue);
    printf("Expenses: %.2f \n",expenses);
    if(finalBalance<0){
        printf("Deficit: %.2f \n",finalBalance);}
        else {printf("Surplus: %.2f",finalBalance);
    }
    return 0;
}