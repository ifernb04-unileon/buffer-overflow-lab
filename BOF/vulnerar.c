#include <stdio.h>
#include <string.h>

void funcion_vulnerable(char *str) {
    char buffer[64]; //buffer en la pila
    //strcpy no limita la cantidad de bytes copiados
    strcpy(buffer, str); // VULNERABLE: no comprueba tamaño
}

int main(int argc, char *argv[]) {
    if (argc > 1) {
        funcion_vulnerable(argv[1]);
        printf("Programa finalizado normalmente.\n");
    } else {
        printf("Usa: %s <un_string_muy_largo>\n", argv[0]);
    }
    return 0;
}
