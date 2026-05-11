#!/bin/bash

OUTPUT="resultados_memory_optimization.csv"
STEPS=1000
REPETICIONES=5

echo "run,N,density,steps,velocidad_promedio,tiempo,carros_iniciales,carros_finales" > $OUTPUT

run_experiment() {
    N=$1
    DENSITY=$2

    for i in $(seq 1 $REPETICIONES); do
        echo "Ejecutando: N=$N, density=$DENSITY, repetición=$i"

        ./traffic_memory_optimization $N $DENSITY $STEPS $i >> $OUTPUT
    done
}

run_experiment 10000000 0.3
run_experiment 10000000 0.75
run_experiment 20000000 0.3
run_experiment 20000000 0.75

echo "Experimentos finalizados. Resultados guardados en $OUTPUT"