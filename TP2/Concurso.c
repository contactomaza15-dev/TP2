#include <stdio.h>
int main() {//Concurso 
    int respuesta, i, j;
    int correctas_actual, max_correctas = -1, ganador = 0;
    printf("CONCURSO DE CONOCIMIENTOS");//cantidad de repeticiones
    for (i = 1; i <= 3; i++) {
        correctas_actual = 0;
        printf("\nPARTICIPANTE %d \n", i);
        for (j = 1; j <= 5; j++) {//preguntas a participantes
            printf("Pregunta %d (1: Correcta / 0: Incorrecta): ", j);
            scanf("%d", &respuesta);
            while (respuesta != 0 && respuesta != 1) {//validacion
                printf("\tIngrese solo 1 (Correcta) o 0 (Incorrecta): ");
                scanf("%d", &respuesta);
            }
            if (respuesta == 1) {//contador de correctas
                correctas_actual++;
            }
        }

        printf("Participante: %d termino con: %d respuestas correctas\n", i, correctas_actual);
        if (correctas_actual > max_correctas) {//logica:si correctas es mayor que maximo
            max_correctas = correctas_actual;//modifica y guardalas en correctas actual
            ganador = i;//el ganador es el que mas correctas actual tenga.
        }
    }
    printf("EL GANADOR ES EL PARTICIPANTE %d con %d aciertos.\n", ganador, max_correctas);

    return 0;
}