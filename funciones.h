#include <stdio.h>
#include <string.h>

typedef struct{

    int id;
    char titulo[100];
    char autor[50];
    int anio;
    char estado[20];

}Libro;

int menu();

void registrarLibro(Libro libros[], int *n);

void mostrarLibros(Libro libros[], int n);

int buscarPorID(Libro libros[], int n, int id);

int buscarPorTitulo(Libro libros[], int n, char titulo[]);

void consultarLibro(Libro libros[], int n);

void actualizarEstado(Libro libros[], int n);

void eliminarLibro(Libro libros[], int *n);