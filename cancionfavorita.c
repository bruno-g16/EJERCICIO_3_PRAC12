#include <stdio.h>

#define DURACION 3

struct Cancion {
    int numero;
    float duracion;
    int album;
    char nombre[50];
};

int main() {
    struct Cancion canciones[DURACION] = {
        {1, 3.22f, 5, "06070"},
        {4, 2.54f, 1, "Baby Wassup"},
        {3, 3.15f, 9, "Bad for you"}
    };

    int mayor = 0;

    for (int i = 1; i < DURACION; i++) {
        if (canciones[i].duracion > canciones[mayor].duracion) {
            mayor = i;
        }
    }

    printf("La cancion mas larga es:\n");
    printf("Numero: %d\n", canciones[mayor].numero);
    printf("Duracion: %.2f min\n", canciones[mayor].duracion);
    printf("Album: %d\n", canciones[mayor].album);
    printf("Nombre: %s\n", canciones[mayor].nombre);

    return 0;
}