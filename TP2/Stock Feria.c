#include <stdio.h>
int main (){//Stock de feria
    int stockdisp=0,productos=0,total=0;
    do{
        printf("Cargar stock:\t");
        scanf("%d",&stockdisp);
        if (stockdisp>10){
            productos++;//contador
            total+=stockdisp;//acumulador
        }else
            printf("Cuidado tienes poco stock\n");
        }while (stockdisp>10);
        printf("Total de productos:\t%d",productos);
        printf("\nTotal de Stock:\t%d",total);
return 0;
}