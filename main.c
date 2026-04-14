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
for (j = 0; j < ASIGNATURAS; j++) {
        suma = 0;
        mayorAsignatura[j] = calificaciones[0][j];
        menorAsignatura[j] = calificaciones[0][j];

        for (i = 0; i < ESTUDIANTES; i++) {
            suma += calificaciones[i][j];

            if (calificaciones[i][j] > mayorAsignatura[j]) {
                mayorAsignatura[j] = calificaciones[i][j];
            }

            if (calificaciones[i][j] < menorAsignatura[j]) {
                menorAsignatura[j] = calificaciones[i][j];
            }

            if (calificaciones[i][j] >= 6) {
                aprobados[j]++;
            } else {
                reprobados[j]++;
            }
        }

        promedioAsignatura[j] = suma / ESTUDIANTES;
    }

    printf("\n\n--- RESULTADOS ---\n");

    printf("\nPromedio por estudiante:\n");
    for (i = 0; i < ESTUDIANTES; i++) {
        printf("Estudiante %d -> Promedio: %.2f | Mayor: %.2f | Menor: %.2f\n",
               i + 1, promedioEstudiante[i], mayorEstudiante[i], menorEstudiante[i]);
    }

    printf("\nPromedio por asignatura:\n");
    for (j = 0; j < ASIGNATURAS; j++) {
        printf("Asignatura %d -> Promedio: %.2f | Mayor: %.2f | Menor: %.2f\n",
               j + 1, promedioAsignatura[j], mayorAsignatura[j], menorAsignatura[j]);
    }

    printf("\nAprobados y reprobados por asignatura:\n");
    for (j = 0; j < ASIGNATURAS; j++) {
        printf("Asignatura %d -> Aprobados: %d | Reprobados: %d\n",
               j + 1, aprobados[j], reprobados[j]);
    }

    return 0;
}