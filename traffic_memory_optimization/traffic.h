#ifndef TRAFFIC_H
#define TRAFFIC_H

void inicializar_carretera(unsigned char road[], int n, double density);
int contar_carros(unsigned char road[], int n);
double calcular_densidad_real(unsigned char road[], int n);
int actualizar_carretera(unsigned char old_road[], unsigned char new_road[], int n);
void copiar_carretera(unsigned char destino[], unsigned char origen[], int n);
double simular(unsigned char road[], unsigned char new_road[], int n, int steps, int total_carros);

#endif