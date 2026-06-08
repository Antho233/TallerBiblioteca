#include <stdio.h>
#include <string.h>
#include "funciones.h"

int idExiste(struct Libro libros[], int total, int id) {

    for(int i = 0; i < total; i++) {

        if(libros[i].id == id) {
            return 1;
        }
    }

    return 0;
}

void registrarLibro(struct Libro libros[], int *total) {

    if(*total >= MAX) {

        printf("No se pueden registrar mas libros.\n");
        return;
    }

    int id;

    printf("Ingrese ID del libro: ");
    scanf("%d", &id);

    if(idExiste(libros, *total, id)) {

        printf("El ID ya existe.\n");
        return;
    }

    libros[*total].id = id;

    getchar();

    printf("Ingrese titulo: ");
    fgets(libros[*total].titulo, 100, stdin);
    libros[*total].titulo[strcspn(libros[*total].titulo, "\n")] = '\0';

    printf("Ingrese autor: ");
    fgets(libros[*total].autor, 50, stdin);
    libros[*total].autor[strcspn(libros[*total].autor, "\n")] = '\0';

    printf("Ingrese anio de publicacion: ");
    scanf("%d", &libros[*total].anio);

    int opcion;

    printf("1. Disponible\n");
    printf("2. Prestado\n");
    printf("Seleccione estado: ");
    scanf("%d", &opcion);

    if(opcion == 1) {

        strcpy(libros[*total].estado, "Disponible");

    } else {

        strcpy(libros[*total].estado, "Prestado");
    }

    (*total)++;

    printf("Libro registrado correctamente.\n");
}

void mostrarLibros(struct Libro libros[], int total) {

    if(total == 0) {

        printf("No hay libros registrados.\n");
        return;
    }

    printf("\n%-5s %-30s %-20s %-10s %-15s\n",
           "ID", "Titulo", "Autor", "Anio", "Estado");

    for(int i = 0; i < total; i++) {

        printf("%-5d %-30s %-20s %-10d %-15s\n",
               libros[i].id,
               libros[i].titulo,
               libros[i].autor,
               libros[i].anio,
               libros[i].estado);
    }
}

void buscarLibro(struct Libro libros[], int total) {

    int opcion;

    printf("Buscar por:\n");
    printf("1. ID\n");
    printf("2. Titulo\n");
    printf("Seleccione: ");
    scanf("%d", &opcion);

    getchar();

    if(opcion == 1) {

        int id;
        int encontrado = 0;

        printf("Ingrese ID: ");
        scanf("%d", &id);

        for(int i = 0; i < total; i++) {

            if(libros[i].id == id) {

                printf("\nID: %d\n", libros[i].id);
                printf("Titulo: %s\n", libros[i].titulo);
                printf("Autor: %s\n", libros[i].autor);
                printf("Anio: %d\n", libros[i].anio);
                printf("Estado: %s\n", libros[i].estado);

                encontrado = 1;
            }
        }

        if(encontrado == 0) {

            printf("Libro no encontrado.\n");
        }

    } else {

        char titulo[100];
        int encontrado = 0;

        printf("Ingrese titulo: ");
        fgets(titulo, 100, stdin);
        titulo[strcspn(titulo, "\n")] = '\0';

        for(int i = 0; i < total; i++) {

            if(strcmp(libros[i].titulo, titulo) == 0) {

                printf("\nID: %d\n", libros[i].id);
                printf("Titulo: %s\n", libros[i].titulo);
                printf("Autor: %s\n", libros[i].autor);
                printf("Anio: %d\n", libros[i].anio);
                printf("Estado: %s\n", libros[i].estado);

                encontrado = 1;
            }
        }

        if(encontrado == 0) {

            printf("Libro no encontrado.\n");
        }
    }
}

void actualizarEstado(struct Libro libros[], int total) {

    int id;
    int encontrado = 0;

    printf("Ingrese ID del libro: ");
    scanf("%d", &id);

    for(int i = 0; i < total; i++) {

        if(libros[i].id == id) {

            if(strcmp(libros[i].estado, "Disponible") == 0) {

                strcpy(libros[i].estado, "Prestado");

            } else {

                strcpy(libros[i].estado, "Disponible");
            }

            printf("Estado actualizado correctamente.\n");

            encontrado = 1;
        }
    }

    if(encontrado == 0) {

        printf("Libro no encontrado.\n");
    }
}

void eliminarLibro(struct Libro libros[], int *total) {

    int id;
    int encontrado = 0;

    printf("Ingrese ID del libro a eliminar: ");
    scanf("%d", &id);

    for(int i = 0; i < *total; i++) {

        if(libros[i].id == id) {

            for(int j = i; j < *total - 1; j++) {

                libros[j] = libros[j + 1];
            }

            (*total)--;

            printf("Libro eliminado correctamente.\n");

            encontrado = 1;

            break;
        }
    }

    if(encontrado == 0) {

        printf("Libro no encontrado.\n");
    }
}