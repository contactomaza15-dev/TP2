#include <stdio.h>
int main (){//App de turismo LR
int opcion;
do{
printf("\tBienvenido a la app de turismo La Rioja\n");
printf("\nSelecciona el numero de la opcion que necesites:\n");
printf("\n1-Clima:\n2-Hospedaje:\n3-Opciones turisticas:\n4-Salir\n");
printf("Opcion numero:");
scanf("%d",&opcion);
switch(opcion){
    case 1:
    printf("El clima es un espectaculo");
    break;
    case 2:
    printf("Hotel Rioja/Ubicado en x altura y/telefono:xxxxxxx");
    break;
    case 3:
    printf("Parque Juventud/ubicacion n\"Plaza principal/ubicacionn\"Dique/ubicacion");
    break;
    case 4:
    break;
    default:
    printf("Opcion no valida");
    break;}
} while(opcion != 4);
return 0;
}