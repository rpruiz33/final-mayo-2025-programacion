#include <stdio.h>
#include <stdlib.h>



typedef struct Persona {
    int dni;
    char nombre[15];
    int sueldo;
};

int main(){








mostrarArchivo();

    return 0;
}


void mostrarArchivo(){

FILE *arch;
        system("cd");
    arch=fopen("doc.txt","rt");
    if (arch == NULL) {
        perror("Error al abrir el archivo");
        exit(1);
    }

struct   Persona p;


       while( fscanf(arch,"%d %s %f", &p.dni,p.nombre, &p->sueldo)==3){
        printf("%d %s %.2f\n", p.dni,p.nombre, p.sueldo);
       }

    fclose(arch);





}
