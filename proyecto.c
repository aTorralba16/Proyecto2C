#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX 20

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

char tominuscula(char c)
{
    if (c >= 'A' && c <= 'Z') {
        return c + ('a' - 'A'); //diferencia entre mayusculas y minusculas
    }
    return c;
}

int comparar(char a[], char b[])
{
    int i = 0;

    while (a[i] != '\0' && b[i] != '\0') {
        char ca = tominuscula(a[i]);
        char cb = tominuscula(b[i]);

        if (ca != cb) {
            return ca - cb;
        }
        i++;
    }

    return tominuscula(a[i]) - tominuscula(b[i]);
}

void cargarCanciones()
{
    strcpy(lista[0].nombre, "Can Can");
    strcpy(lista[0].artista, "Big sempa; Muné");
    strcpy(lista[0].archivo, "Can-Can.mp3");
    
    strcpy(lista[1].nombre, "Como ariana con mac miller");
    strcpy(lista[1].artista, "tomas metrikf, JCKC");
    strcpy(lista[1].archivo, "como-ariana-con-mac-miller.mp3");
    
    strcpy(lista[2].nombre, "I could die for you 2014 Remaster");
    strcpy(lista[2].artista, "Red Hot Chilli Peppers");
    strcpy(lista[2].archivo, "I-Could-Die-for-You-_2014-Remaster_.mp3");
    
    strcpy(lista[3].nombre, "K");
    strcpy(lista[3].artista, "Eslabon Armado");
    strcpy(lista[3].archivo, "K.mp3");
    
    strcpy(lista[4].nombre, "Kinky Love");
    strcpy(lista[4].artista, "Pale Saints");
    strcpy(lista[4].archivo, "Kinky-Love.mp3");

    strcpy(lista[5].nombre, "Mujer, Eres Letal");
    strcpy(lista[5].artista, "Daniel Quién");
    strcpy(lista[5].archivo, "Mujer_-Eres-Letal.mp3");
    
    strcpy(lista[6].nombre, "OJITOS PERSAS");
    strcpy(lista[6].artista, "Eslabon Armado; ERRE");
    strcpy(lista[6].archivo, "OJITOS-PERSAS.mp3");

    strcpy(lista[7].nombre, "Telefonía");
    strcpy(lista[7].artista, "Jorge Drexler");
    strcpy(lista[7].archivo, "Telefonía.mp3");

    strcpy(lista[8].nombre, "Zodiaco");
    strcpy(lista[8].artista, "Moderatto");
    strcpy(lista[8].archivo, "Zodiaco.mp3");

    strcpy(lista[9].nombre, "Serpiente");
    strcpy(lista[9].artista, "Junior H");
    strcpy(lista[9].archivo, "SERPIENTE.mp3");

    strcpy(lista[10].nombre, "Miéntele");
    strcpy(lista[10].artista, "Junior H");
    strcpy(lista[10].archivo, "MIÉNTELE.mp3");

    strcpy(lista[11].nombre, "Las Noches");
    strcpy(lista[11].artista, "Junior H");
    strcpy(lista[11].archivo, "LAS-NOCHES.mp3");

    strcpy(lista[12].nombre, "Paris");
    strcpy(lista[12].artista, "Junior H");
    strcpy(lista[12].archivo, "PARIS.mp3");

    strcpy(lista[13].nombre, "En La Peda");
    strcpy(lista[13].artista, "Junior H");
    strcpy(lista[13].archivo, "EN-LA-PEDA.mp3");
    
    strcpy(lista[14].nombre, "A Tu Nombre");
    strcpy(lista[14].artista, "Junior H");
    strcpy(lista[14].archivo, "A-TU-NOMBRE.mp3");
    
    total = 15;
}
// Mostrar todas las canciones
void verCanciones()
{
    // Ordenar alfabeticamente
    Cancion temporal;

    for (int i=0; i<total -1; i++)
        {
            for (int j=0; j<total-1-i; j++)
                {
                    if (comparar(lista[j].nombre, lista[j+1].nombre)>0)
                    {
                        temporal = lista[j];
                        lista[j] = lista[j+1];
                        lista[j+1] = temporal;
                    }
                }
        }
    printf("\n------ Tus canciones ------");
    for(int i = 0;i<total;i++)
        {
        printf("%d.- %s - %s [%s]\n",i+1,lista[i].nombre, lista[i].artista,lista[i].archivo);
        }
}

void agregar()
{
    if (total >= MAX)
    {
        printf("La biblioteca esta llena.\n");
        return;
    }

    printf("Nombre de la cancion: ");
    fgets(lista[total].nombre, sizeof(lista[total].nombre), stdin);
    limpiarEnter(lista[total].nombre, sizeof(lista[total].nombre));

    printf("Artista: ");
    fgets(lista[total].artista, sizeof(lista[total].artista), stdin);
    limpiarEnter(lista[total].artista, sizeof(lista[total].artista));

    printf("nombre del archivo MP3: ");
    fgets(lista[total].archivo, sizeof(lista[total].archivo), stdin);
    limpiarEnter(lista[total].archivo, sizeof(lista[total].archivo));

    total++;
    printf("Cancion agregada.\n");
}

void buscar(void)
{
    char busqueda[50];
    int encontrada =0;

    printf("Nombre de la canción buscada: ");
    fgets(busqueda,sizeof(busqueda),stdin);
    limpiarEnter(busqueda,sizeof(busqueda));

    for (int i = 0; i < total; i++)
    {
        if (comparar(lista[i].nombre, busqueda) == 0)
        {
            printf("Encontrada (#%d): %s - %s [%s]\n",i + 1, lista[i].nombre, lista[i].artista, lista[i].archivo);
            encontrada = 1;
        }
    }

    if (encontrada == 0) {
        printf("No se encontro la cancion.\n");
    }
}
