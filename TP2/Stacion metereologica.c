#include <stdio.h>
int main() {//Estacion Metereologica
    int temperatura;
    int suma = 0, cont_pos = 0, cont_neg = 0, total_validos = 0;
    float promedio;

    printf("Ingrese temperatura -100 para salir: ");
    scanf("%d", &temperatura);

    while (temperatura != -100) {
        if (temperatura >= -50 && temperatura <= 50) {
            if (temperatura > 0) {
                cont_pos++;
            } else if (temperatura < 0) {
                cont_neg++;
            }
            suma += temperatura;
            total_validos++;

        } else {
            printf("Temperatura fuera de rango intente de nuevo.\n");
        }
        printf("Ingrese temperatura -100 para salir:\n");
        scanf("%d", &temperatura);
    }/*
    if (total_validos > 0) {
        promedio = (float)suma / total_validos;
        printf("\nPromedio: %.2f", promedio);
        printf("\nPositivas: %d", cont_pos);
        
        printf("\nNegativas: %d", cont_neg);
    }*/
    return 0;
}
