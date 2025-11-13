#include <stdio.h>
#include <string.h>
#include "inventario.h"

void cargarProductos(char listaNombres[][TAM_NOMBRE], float listaPrecios[], int total) {
    int i;
    for (i = 0; i < total; i++) {
        printf("\nProducto %d\n", i + 1);
        printf("Nombre (sin espacios): ");
        scanf("%s", listaNombres[i]);

        printf("Precio: ");
        scanf("%f", &listaPrecios[i]);
    }
}

float sumarPrecios(float listaPrecios[], int total) {
    float acumulado = 0.0;
    int i;
    for (i = 0; i < total; i++) {
        acumulado += listaPrecios[i];
    }
    return acumulado;
}

float obtenerPromedio(float listaPrecios[], int total) {
    if (total == 0)
        return 0;
    return sumarPrecios(listaPrecios, total) / total;
}

int posicionMasCostoso(float listaPrecios[], int total) {
    int posMax = 0;
    int i;
    for (i = 1; i < total; i++) {
        if (listaPrecios[i] > listaPrecios[posMax])
            posMax = i;
    }
    return posMax;
}

int posicionMasEconomico(float listaPrecios[], int total) {
    int posMin = 0;
    int i;
    for (i = 1; i < total; i++) {
        if (listaPrecios[i] < listaPrecios[posMin])
            posMin = i;
    }
    return posMin;
}

int buscarPorNombre(char listaNombres[][TAM_NOMBRE], float listaPrecios[], int total, char nombreBuscado[]) {
    int i;
    for (i = 0; i < total; i++) {
        if (strcmp(listaNombres[i], nombreBuscado) == 0)
            return i;
    }
    return -1;
}

void mostrarCatalogo(char listaNombres[][TAM_NOMBRE], float listaPrecios[], int total) {
    int i;
    printf("\n=== LISTA DE PRODUCTOS ===\n");
    for (i = 0; i < total; i++) {
        printf("%d) %s - $%.2f\n", i + 1, listaNombres[i], listaPrecios[i]);
    }
}
