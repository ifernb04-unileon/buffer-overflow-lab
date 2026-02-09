#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Bloque que aloja el buffer susceptible de overflow
typedef struct {
    char payload[64];
} heap_chunk_t;

//Bloque que contiene el puntero a función
typedef struct {
    void (*handler)(void);
} callback_t;

//Función que representa el salto malicioso
void acceso_concedido(void) { 
    puts("[+] Flujo de ejecución alterado");
}

//Función legítima por defecto
void acceso_denegado(void) {
    puts("[-] Flujo de ejecución legítimo");

}

int main(int argc, char *argv[]) {

    heap_chunk_t *chunk;
    callback_t   *cb;

    //Reserva de memoria dinámica en el heap
    chunk = (heap_chunk_t *)malloc(sizeof(heap_chunk_t));
    cb    = (callback_t *)malloc(sizeof(callback_t));

    //Inicialización del callback con la función segura
    cb->handler = acceso_denegado;

    //Mostrar direcciones para facilitar el análisis
    printf(
        "chunk ubicado en [%p], callback en [%p]\n",
        (void *)chunk,
        (void *)cb
    );

    if (argc > 1) {
        //Copia insegura que permite sobrescribir memoria adyacente
        strcpy(chunk->payload, argv[1]);
    }

    //Llamada indirecta potencialmente secuestrada
    cb->handler();

    //Limpieza
    free(chunk);
    free(cb);

    return 0;
}
