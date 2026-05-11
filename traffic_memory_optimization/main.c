#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "traffic.h"

int main(int argc, char *argv[]) {
    if (argc != 5) {
        printf("Uso: %s <N> <DENSITY> <STEPS> <RUN>\n", argv[0]);
        return 1;
    }

    int n = atoi(argv[1]);
    double density = atof(argv[2]);
    int steps = atoi(argv[3]);
    int run = atoi(argv[4]);

    unsigned char *road = malloc(n * sizeof(unsigned char));
    unsigned char *new_road = malloc(n * sizeof(unsigned char));

    if (road == NULL || new_road == NULL) {
        fprintf(stderr, "Error: no se pudo reservar memoria.\n");
        free(road);
        free(new_road);
        return 1;
    }

    srand(time(NULL) + run);

    inicializar_carretera(road, n, density);

    int carros_iniciales = contar_carros(road, n);

    clock_t inicio = clock();

    double velocidad_promedio = simular(
        road,
        new_road,
        n,
        steps,
        carros_iniciales
    );

    clock_t fin = clock();

    int carros_finales = contar_carros(road, n);
    double tiempo = (double)(fin - inicio) / CLOCKS_PER_SEC;

    printf(
        "%d,%d,%.2f,%d,%.6f,%.6f,%d,%d\n",
        run,
        n,
        density,
        steps,
        velocidad_promedio,
        tiempo,
        carros_iniciales,
        carros_finales
    );

    free(road);
    free(new_road);

    return 0;
}