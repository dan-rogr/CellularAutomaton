#ifndef TRAFFIC_H
#define TRAFFIC_H

void inicializar_carretera(int road[], int n, double density);
int contar_carros(int road[], int n);
double calcular_densidad_real(int road[], int n);

int actualizar_carretera(int old_road[], int new_road[], int n);
void copiar_carretera(int destino[], int origen[], int n);

double simular(int road[], int new_road[], int n, int steps, int total_carros);

#endif