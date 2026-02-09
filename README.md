# Práctica – Buffer Overflow

Repositorio de la práctica de *Buffer Overflow* realizada para la asignatura de Diseño y Programación Seguras, en un entorno Linux x64 (máquina virtual).

Repositorio:  
https://github.com/ifernb04-unileon/buffer-overflow-lab

---

## Autor

- **Iván Alfredo Fernández Barrios**  
- ifernb04@estudiantes.unileon.com  
- Universidad de León

---

## Descripción

La práctica analiza vulnerabilidades de *buffer overflow* en programas escritos en C, abordando:
- un *Stack Buffer Overflow* como caso introductorio,
- y un *Heap-Based Buffer Overflow* mediante sobrescritura de un puntero a función.

---

## Archivos principales

- `vulnerar.c`: ejemplo de *Stack Buffer Overflow*.  
- `heapexample.c`: ejemplo de *Heap-Based Buffer Overflow*.  
- `exploit.py`: generación del payload de explotación.  

---

## Compilación y ejecución

```bash
gcc -g -no-pie -fno-pie vulnerar.c -o vulnerar
gcc -g -no-pie -fno-pie heapexample.c -o heapexample_x64

./heapexample_x64 "$(python3 exploit.py)"
