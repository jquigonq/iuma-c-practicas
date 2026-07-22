#include "../include/utilidades.h"

double media(int notas[], int n) {
    int suma = 0;
    for (int i = 0; i < n; i++) {
        suma += notas[i];
    }
    return (double) suma / n;
}

int maximo(int v[], int n) {
    int m = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > m) m = v[i];
    }
    return m;
}

int es_par(int n) {
    return n % 2 == 0;
}
