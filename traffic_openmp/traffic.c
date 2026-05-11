#include <stdlib.h>
#include <omp.h>
#include "traffic.h"

void inicializar_carretera(int road[], int n, double density) {
    for (int i = 0; i < n; i++) {
        double r = (double) rand() / RAND_MAX;
        road[i] = (r < density) ? 1 : 0;
    }
}

int contar_carros(int road[], int n) {
    int total = 0;

    for (int i = 0; i < n; i++) {
        if (road[i] == 1) {
            total++;
        }
    }

    return total;
}

double calcular_densidad_real(int road[], int n) {
    return (double) contar_carros(road, n) / n;
}

int actualizar_carretera(int old_road[], int new_road[], int n) {
    int carros_movidos = 0;

    #pragma omp parallel for
    for (int i = 0; i < n; i++) {
        new_road[i] = 0;
    }

    #pragma omp parallel for reduction(+:carros_movidos)
    for (int i = 0; i < n; i++) {
        if (old_road[i] == 1) {
            int siguiente = (i + 1) % n;

            if (old_road[siguiente] == 0) {
                new_road[siguiente] = 1;
                carros_movidos++;
            } else {
                new_road[i] = 1;
            }
        }
    }

    return carros_movidos;
}

void copiar_carretera(int destino[], int origen[], int n) {
    #pragma omp parallel for
    for (int i = 0; i < n; i++) {
        destino[i] = origen[i];
    }
}

double simular(int road[], int new_road[], int n, int steps, int total_carros) {
    double suma_velocidades = 0.0;

    for (int t = 0; t < steps; t++) {
        int carros_movidos = actualizar_carretera(road, new_road, n);

        double velocidad_media = 0.0;

        if (total_carros > 0) {
            velocidad_media = (double) carros_movidos / total_carros;
        }

        suma_velocidades += velocidad_media;

        copiar_carretera(road, new_road, n);
    }

    return suma_velocidades / steps;
}