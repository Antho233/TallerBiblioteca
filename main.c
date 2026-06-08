#include <stdio.h>
#include "funciones.h"

int main() {

    struct Libro libros[MAX];
    int total = 0;
    int opcion;

    do {

        printf("\n===== MENU BIBLIOTECA =====\n");
        printf("1. Registrar libro\n");
        printf("2. Mostrar libros\n");
        printf("3. Buscar libro\n");
        printf("4. Actualizar estado\n");
        printf("5. Eliminar libro\n");
        printf("6. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {

            case 1:
                registrarLibro(libros, &total);
                break;

            case 2:
                mostrarLibros(libros, total);
                break;

            case 3:
                buscarLibro(libros, total);
                break;

            case 4:
                actualizarEstado(libros, total);
                break;

            case 5:
                eliminarLibro(libros, &total);
                break;

            case 6:
                printf("Saliendo del programa...\n");
                break;

            default:
                printf("Opcion invalida.\n");
        }

    } while(opcion != 6);

    return 0;
}