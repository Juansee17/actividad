#include "funciones.h"

int main(){

    Libro libros[10];

    int n = 0;

    int opc;

    do{

        opc = menu();

        switch(opc){

            case 1:

                registrarLibro(libros,&n);

            break;

            case 2:

                mostrarLibros(libros,n);

            break;

            case 3:

                consultarLibro(libros,n);

            break;

            case 4:

                actualizarEstado(libros,n);

            break;

            case 5:

                eliminarLibro(libros,&n);

            break;

            case 6:

                printf("\nFin del programa\n");

            break;

            default:

                printf("\nOpcion invalida\n");
        }

    }while(opc != 6);

    return 0;
}