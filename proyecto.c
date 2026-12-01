#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct
{
    char nombre[50];
    char artista[50];
    char archivo[100];
} Cancion;

Cancion lista[20];
int total = 0;

// Funcion para limpiar entrada
void limpiarEnter(char nombre[], int longitud)
{
    for(int i = 0; i<longitud;i++)
        if (nombre[i]=='\n')
            nombre[i]= 0;
}