#include <stdio.h>
#include "utils.h"

void imprimir_resultados(
    int n,
    double density,
    double densidad_real,
    int carros_iniciales,
    int carros_finales,
    int steps,
    double velocidad_promedio,
    double tiempo
) {
    printf("=====================================\n");
    printf("SIMULACIÓN SERIAL DE TRÁFICO\n");
    printf("=====================================\n");
    printf("Tamaño carretera: %d\n", n);
    printf("Densidad objetivo: %.4f\n", density);
    printf("Densidad real: %.4f\n", densidad_real);
    printf("Número de carros: %d\n", carros_iniciales);
    printf("Iteraciones: %d\n", steps);

    printf("\n=====================================\n");
    printf("RESULTADOS FINALES\n");
    printf("=====================================\n");
    printf("Velocidad promedio global: %.6f\n", velocidad_promedio);
    printf("Tiempo total de ejecución: %.6f segundos\n", tiempo);
    printf("Carros iniciales/finales: %d / %d\n", carros_iniciales, carros_finales);

    if (carros_iniciales == carros_finales) {
        printf("Validación: OK, el número de carros se conserva.\n");
    } else {
        printf("Validación: ERROR, el número de carros cambió.\n");
    }
}