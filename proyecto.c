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

int contiene(char texto[], char busqueda[])
{
    for(int i=0; texto[i] != '\0'; i++)
{
    int j = 0;

    while (texto[i+j] != '\0' &&
busqueda[j] != '\0' &&
tominuscula(texto[i+j]) == tominuscula(busqueda[j]))

{
j++;
}

if (busqueda[j] == '\0' && j>0)
{
return 1;
}
}
return 0;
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
void verCanciones(void)
{
    Cancion temporal;

    for (int i = 0; i < total - 1; i++) {
        for (int j = 0; j < total - 1 - i; j++) {
            if (comparar(lista[j].nombre, lista[j + 1].nombre) > 0) {
                temporal = lista[j];
                lista[j] = lista[j + 1];
                lista[j + 1] = temporal;
            }
        }
    }

    printf("\n--- BIBLIOTECA (%d/%d) ---\n", total, MAX);
    for (int i = 0; i < total; i++) {
        printf("%d.- %s - %s [%s]\n", i + 1, lista[i].nombre, lista[i].artista, lista[i].archivo);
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

void reproducirCancion(char archivo[])
{
    char comando[200];

#ifdef _WIN32
    snprintf(comando, sizeof(comando),
             "start \"\" \"Canciones\\%s\"", archivo);
#else
    snprintf(comando, sizeof(comando),
             "open \"Canciones/%s\"", archivo);
#endif

    system(comando);
}

void buscar(void)
{
    char busqueda[50];
   

    printf("Nombre de la canción buscada: ");
    fgets(busqueda,sizeof(busqueda),stdin);
    limpiarEnter(busqueda,sizeof(busqueda));

    if (busqueda[0] == '\0')
    {
    printf("La busqueda no puede estar vacia.\n");
        return;
    }

    for (int i = 0; i < total; i++)
    {
        if (contiene(lista[i].nombre, busqueda))
        {
            printf("Encontrada: %s - %s\n",lista[i].nombre,lista[i].artista);

            char comando[150];

     reproducirCancion(lista[i].archivo);
                
                system(comando);
            return;
        }
    }
printf("No se encontro la cancion.\n");
}

void buscarArtista(void)
{
char busqueda[50];
int coincidencias[MAX];
int cantidad =0;

printf("Escribe el nombre del artista: ");
    fgets(busqueda, sizeof(busqueda),stdin);
    limpiarEnter(busqueda, sizeof(busqueda));

    if(busqueda[0] == '\0')
    {
        printf("La busqueda no pued estar vacia.\n");
        return;
    }

    for (int i=0; i< total;i++)
        {
            if (contiene(lista[i].artista, busqueda))
            {
                coincidencias[cantidad] = i;
                cantidad++;       
            }
}

if (cantidad==0)
{
    printf("Nose encontraron canciones de ese artista\n");
    return;
}

    int elegido = coincidencias[rand() % cantidad];

    printf("Cancion elegida: %s - %s\n", lista[elegido].nombre, lista[elegido].artista);

    char comando[150];
   reproducirCancion(lista[elegido].archivo);
    
system(comando);
    
}


int main(void)
{
    char entrada[20];
    int opcion;

    cargarCanciones();

    srand((unsigned)time(NULL));

    do
    {
        printf("\n--- BIBLIOTECA DE MUSICA ---\n");
        printf("1. Mostrar canciones\n");
        printf("2. Agregar canción\n");
        printf("3. Buscar por título\n");
        printf("4. Buscar por artista\n");
        printf("0. Salir\n");
        printf("Elige una opción: ");

        if (fgets(entrada, sizeof(entrada), stdin) == NULL)
        {
            break;
        }

        opcion = atoi(entrada);

        switch (opcion)
        {
            case 1:
                verCanciones();
                break;

            case 2:
                agregar();
                break;

            case 3:
                buscar();
                break;

            case 4:
                buscarArtista();
                break;

            case 0:
                printf("Hasta luego.\n");
                break;

            default:
                printf("Opción no válida.\n");
        }

    } while (opcion != 0);

    return 0;
}
