# Algoritmos y Estructuras de Datos — UAM

Repositorio con programas y utilidades desarrollados para la materia de **Algoritmos y Estructuras de Datos** en la UAM.

---

## Estructura del repositorio

```
AyED/
├── Programa1/          # Listas enlazadas — sistema de estímulos a alumnos
├── programa2/          # Colas — sistema de atención a clientes por boletos
├── Programa3/          # Vectores — comparación de tiempos entre equipos de corredores
└── utils/              # Implementaciones de referencia reutilizables
```

---

## Programas

### Programa 1 — Listas (`Programa1/listas.cpp`)

Sistema que lee un archivo de alumnos (`datos_aca.txt`) y calcula el estímulo económico que le corresponde a cada uno según su promedio y número de materias reprobadas. Usa `std::list` de la STL.

**Entrada:** `datos_aca.txt`

---

### Programa 2 — Colas (`programa2/boletos.cpp`)

Simulación de un sistema de atención por boletos. Los clientes se clasifican en colas según su nivel de estrellas (3, 4 o 5) y se atienden de acuerdo a prioridad y disponibilidad. Usa `std::queue` de la STL.

**Entrada:** `clientes.txt`

---

### Programa 3 — Vectores (`Programa3/A_contra_B.cpp`)

Programa que lee los tiempos de dos equipos de corredores desde archivos de texto, los compara y determina cuál equipo ganó la competencia. Usa arreglos y `std::vector`.

**Entrada:** `Equipo1.txt`, `Equipo2.txt`

---

## Utils

Implementaciones de estructuras de datos y algoritmos de uso general:

| Archivo                  | Contenido                                               |
| ------------------------ | ------------------------------------------------------- |
| `ABB.cpp`                | Árbol Binario de Búsqueda (ABB)                         |
| `Pilas.cpp`              | Pila (stack) implementada con lista enlazada            |
| `INSERTION_SORT.cpp`     | Shell Sort sobre `std::vector<int>`                     |
| `BusquedaSecuencial.cpp` | Búsqueda secuencial sobre arreglo de enteros aleatorios |

---

## Compilación

Todos los programas están escritos en **C++**. Para compilar cualquier archivo:

```bash
g++ -o output <archivo>.cpp
./output
```
