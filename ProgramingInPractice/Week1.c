#include <stdio.h>
#include <string.h>

char municipalityName[100],MayorName[50],choice[3];
int population;
int main(){
    printf("Municipal Financial Management system\n");
    printf("Enter the name of your Municipality: \n");
        scanf("%s",municipalityName);

    printf("Enter the name of your Mayor: \n");
        scanf("%s",MayorName);

    printf("Enter the population of your Municipality: \n");
        scanf("%d", &population);


            printf("------------------------------\n");
            printf("Municipality: %s\n",municipalityName);
            printf("Mayor: %s\n",MayorName);
            printf("Population: %d\n",population);
            printf("------------------------------\n");
            
return 0;
}

