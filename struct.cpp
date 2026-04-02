// ejercicio 1
struct estudiante {
int codigo;
string nombre;
int nota;
};

// Uso:
estudiante alumno;
alumno.codigo = 10;
alumno.nombre = "Armando Cardona";

// ejercicio 2
// Ejemplo de un arreglo de estructuras
estudiante lista[4];
for(int i = 0; i < 4; i++) {
cin >> lista[i].codigo;
// ... lectura de datos
}

// ejercicio 3
struct estudiante {
int *codigo;
string *nombre;
int **notas; // Puntero doble para una matriz de notas
};

// Asignación de memoria (ejemplo simplificado):
estudiante e;
e.codigo = new int[filas];
e.notas = new int*[filas];
for(int i = 0; i < filas; i++) {
e.notas[i] = new int[columnas];
}

// Liberación de memoria (importante al final):
for(int i = 0; i < filas; i++) {
delete[] e.notas[i];
}
delete[] e.notas;
delete[] e.codigo;
