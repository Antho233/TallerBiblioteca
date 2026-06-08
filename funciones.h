#ifndef FUNCIONES_H
#define FUNCIONES_H

#define MAX 10

struct Libro {

    int id;
    char titulo[100];
    char autor[50];
    int anio;
    char estado[20];
};

void registrarLibro(struct Libro libros[], int *total);
void mostrarLibros(struct Libro libros[], int total);
void buscarLibro(struct Libro libros[], int total);
void actualizarEstado(struct Libro libros[], int total);
void eliminarLibro(struct Libro libros[], int *total);

#endif