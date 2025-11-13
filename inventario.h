#ifndef INVENTARIO_H
#define INVENTARIO_H

#define LIMITE_PRODUCTOS 10
#define TAM_NOMBRE 30

void cargarProductos(char listaNombres[][TAM_NOMBRE], float listaPrecios[], int total);
float sumarPrecios(float listaPrecios[], int total);
float obtenerPromedio(float listaPrecios[], int total);
int posicionMasCostoso(float listaPrecios[], int total);
int posicionMasEconomico(float listaPrecios[], int total);
int buscarPorNombre(char listaNombres[][TAM_NOMBRE], float listaPrecios[], int total, char nombreBuscado[]);
void mostrarCatalogo(char listaNombres[][TAM_NOMBRE], float listaPrecios[], int total);

#endif
