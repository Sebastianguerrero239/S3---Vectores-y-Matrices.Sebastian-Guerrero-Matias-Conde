#include <stdio.h>

int main (int argc, char *argv[]) {
   #define ESTUDIANTES 5
#define ASIGNATURAS 3

int main() {
    float calificaciones[ESTUDIANTES][ASIGNATURAS];
    float promedioEstudiante[ESTUDIANTES];
    float promedioAsignatura[ASIGNATURAS];
    float mayorEstudiante[ESTUDIANTES], menorEstudiante[ESTUDIANTES];
    float mayorAsignatura[ASIGNATURAS], menorAsignatura[ASIGNATURAS];
    int aprobados[ASIGNATURAS] = {0}, reprobados[ASIGNATURAS] = {0};
   int i,j;
   float suma
    for (i = 0; i < ESTUDIANTES; i++) {
        printf("\nEstudiante %d:\n", i + 1);
        for (j = 0; j < ASIGNATURAS; j++) {
   do {
                printf("Ingrese la calificacion de la asignatura %d (0 a 10): ", j + 1);
                scanf("%f", &calificaciones[i][j]);

                if (calificaciones[i][j] < 0 || calificaciones[i][j] > 10) {
                    printf("Error: la calificacion debe estar entre 0 y 10.\n");
                }
            } while (calificaciones[i][j] < 0 || calificaciones[i][j] > 10);
        }
    }
       for (i = 0; i < ESTUDIANTES; i++) {
        suma = 0;
        mayorEstudiante[i] = calificaciones[i][0];
        menorEstudiante[i] = calificaciones[i][0];

        for (j = 0; j < ASIGNATURAS; j++) {
            suma += calificaciones[i][j];

            if (calificaciones[i][j] > mayorEstudiante[i]) {
                mayorEstudiante[i] = calificaciones[i][j];
            }

            if (calificaciones[i][j] < menorEstudiante[i]) {
                menorEstudiante[i] = calificaciones[i][j];
            }
        }

        promedioEstudiante[i] = suma / ASIGNATURAS;
    }
    
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
    return 0;
}