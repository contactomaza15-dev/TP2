/* #include <stdio.h>
int main(){//Encuesta
    int localidad=0,personas=0,edad=0,wifi=0,contador=0,Wtotal=0,i=0,Wlocalidad=0;
    do {
        printf("Numero de %d:\t",localidad);
        scanf("%d",&localidad);
        printf("Cantidad de %d encuestadas:\t",personas);
        for(i=0;i<personas;i++){
            printf("Responder si presiona 1\nResponder no presiona 0\n");
            printf("Cual es tu %d:\t",edad);
            scanf("%d",&edad);
            while(edad!=0 && edad!=1){
                printf("Dato invalido, solo 0 y 1");
                scanf("%d",&edad);
            }
            printf("Tienes %d en tu hogar:\t",wifi);
            scanf("%d",&wifi);
            if (wifi==1){
                Wtotal++;
                Wlocalidad++;
            }
            while(wifi!=0 &&wifi!=1){
                printf("Dato invalido, solo 0 y 1");
                scanf("%d",&wifi);
            }
        personas= personas / Wtotal;
        Wlocalidad>Wtotal;{
        Wtotal=Wlocalidad;
        }
} while (localidad != 100); 
    printf("Cantidad de accesos totales a wifi: %d", Wtotal);
    printf("%d es la que tiene mayor conectividad", Wlocalidad); 
    
    return 0;
}*/// ACLARACION: NO COPILA POR UNA LLAVE FANTASMA PERO ES CODIGO ECHO TODO POR MI 
//---------------------------------------------------------------------------------//
#include <stdio.h>

int main() {
    int localidad=0, personas=0, edad=0, wifi=0, Wtotal=0, i;
    int Wlocalidad=0, max_wifi = -1, localidad_ganadora = 0;

    do {
        printf("\nNumero de localidad (100 para salir): ");
        scanf("%d", &localidad);
        
        if (localidad == 100) break;

        printf("Cantidad de personas encuestadas: ");
        scanf("%d", &personas);

        Wlocalidad = 0; 

        for (i = 0; i < personas; i++) {
            printf("\n--- Persona %d ---", i + 1);
            
            // AGREGADO: Lectura y validación de EDAD
            printf("\nIngrese edad: ");
            scanf("%d", &edad);
            while (edad <= 0 || edad > 120) {
                printf("Edad invalida. Ingrese una edad real: ");
                scanf("%d", &edad);
            }

            // Lectura y validación de WIFI
            printf("¿Tiene wifi en el hogar? (1: Si / 0: No): ");
            scanf("%d", &wifi);

            while (wifi != 0 && wifi != 1) {
                printf("Dato invalido, solo 0 y 1: ");
                scanf("%d", &wifi);
            }

            if (wifi == 1) {
                Wtotal++;      
                Wlocalidad++;  
            }
        } 

        // Lógica del ganador por localidad
        if (Wlocalidad > max_wifi) {
            max_wifi = Wlocalidad;
            localidad_ganadora = localidad;
        }

    } while (localidad != 100); 

    printf("\n===========================================");
    printf("\nCantidad de accesos totales a wifi: %d", Wtotal);
    printf("\nLa localidad %d fue la de mayor conectividad (%d accesos).", localidad_ganadora, max_wifi);
    printf("\n===========================================\n");

    return 0;
}//Correcion de mi codigo por ia