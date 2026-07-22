#include <assert.h>
#include <stdio.h>
#include "../include/utilidades.h"

int main(void) {
    int notas[] = {7, 8, 6, 9};
    assert(media(notas, 4) == 7.5);

    int v[] = {3, 9, 1, 7};
    assert(maximo(v, 4) == 9);
    assert(maximo(v, 1) == 3);

    assert(es_par(4) == 1);
    assert(es_par(7) == 0);

    printf("Todas las pruebas pasaron.\n");
    return 0;
}
