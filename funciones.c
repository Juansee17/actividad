#include "funciones.h"

int menu(){

    int opc;

    printf("\n====BIBLIOTECA====\n");
    printf("1. Registrar libro\n");
    printf("2. Mostrar libros\n");
    printf("3. Buscar libro\n");
    printf("4. Actualizar estado\n");
    printf("5. Eliminar libro\n");
    printf("6. Salir\n");
    printf(">>> ");
    scanf("%d", &opc);

    return opc;
}

int buscarPorID(Libro libros[], int n, int id){

    int i;

    for(i=0;i<n;i++){

        if(libros[i].id == id){
            return i;
        }
    }

    return -1;
}

int buscarPorTitulo(Libro libros[], int n, char titulo[]){

    int i;

    for(i=0;i<n;i++){

        if(strcmp(libros[i].titulo, titulo)==0){
            return i;
        }
    }

    return -1;
}

void registrarLibro(Libro libros[], int *n){

    int id;

    if(*n >= 10){

        printf("\nNo se pueden registrar mas de 10 libros\n");
        return;
    }

    printf("\nID: ");
    scanf("%d", &id);

    if(buscarPorID(libros,*n,id) != -1){

        printf("\nEl ID ya existe\n");
        return;
    }

    libros[*n].id = id;

    getchar();

    printf("Titulo: ");
    fgets(libros[*n].titulo,100,stdin);
    libros[*n].titulo[strcspn(libros[*n].titulo,"\n")] = '\0';

    printf("Autor: ");
    fgets(libros[*n].autor,50,stdin);
    libros[*n].autor[strcspn(libros[*n].autor,"\n")] = '\0';

    do{

        printf("Anio de publicacion: ");
        scanf("%d",&libros[*n].anio);

    }while(libros[*n].anio <= 0);

    strcpy(libros[*n].estado,"Disponible");

    (*n)++;

    printf("\nLibro registrado correctamente\n");
}

void mostrarLibros(Libro libros[], int n){

    int i;

    if(n==0){

        printf("\nNo existen libros\n");
        return;
    }

    printf("\n%-5s %-30s %-20s %-10s %-15s\n",
           "ID","TITULO","AUTOR","ANIO","ESTADO");

    for(i=0;i<n;i++){

        printf("%-5d %-30s %-20s %-10d %-15s\n",
               libros[i].id,
               libros[i].titulo,
               libros[i].autor,
               libros[i].anio,
               libros[i].estado);
    }
}

void consultarLibro(Libro libros[], int n){

    int opcion;
    int pos;
    int id;
    char titulo[100];

    printf("\n1. Buscar por ID\n");
    printf("2. Buscar por titulo\n");
    printf("Opcion: ");
    scanf("%d",&opcion);

    if(opcion==1){

        printf("ID: ");
        scanf("%d",&id);

        pos = buscarPorID(libros,n,id);

    }else{

        getchar();

        printf("Titulo: ");
        fgets(titulo,100,stdin);

        titulo[strcspn(titulo,"\n")] = '\0';

        pos = buscarPorTitulo(libros,n,titulo);
    }

    if(pos==-1){

        printf("\nLibro no encontrado\n");
    }
    else{

        printf("\nID: %d\n",libros[pos].id);
        printf("Titulo: %s\n",libros[pos].titulo);
        printf("Autor: %s\n",libros[pos].autor);
        printf("Anio: %d\n",libros[pos].anio);
        printf("Estado: %s\n",libros[pos].estado);
    }
}

void actualizarEstado(Libro libros[], int n){

    int id;
    int pos;

    printf("Ingrese ID: ");
    scanf("%d",&id);

    pos = buscarPorID(libros,n,id);

    if(pos==-1){

        printf("\nLibro no encontrado\n");
        return;
    }

    printf("\nEstado actual: %s\n", libros[pos].estado);

    if(strcmp(libros[pos].estado,"Disponible")==0){

        strcpy(libros[pos].estado,"Prestado");
    }
    else{

        strcpy(libros[pos].estado,"Disponible");
    }

    printf("Nuevo estado: %s\n", libros[pos].estado);
}
void eliminarLibro(Libro libros[], int *n){

    int id;
    int pos;
    int i;

    printf("Ingrese ID del libro: ");
    scanf("%d",&id);

    pos = buscarPorID(libros,*n,id);

    if(pos==-1){

        printf("\nLibro no encontrado\n");
        return;
    }

    for(i=pos;i<(*n)-1;i++){

        libros[i] = libros[i+1];
    }

    (*n)--;

    printf("\nLibro eliminado correctamente\n");
}