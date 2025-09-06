//Funcion para registar libros
void agregarLibro(Libro *libros, int *numLibros, Libro Nuevo) {
 libros[*numlibros] = nuevo;
 (*numlibros)++;
}
// Validacion de campos obligatorios
int validarLibro(Libro libro) {
 return strlen(libro.titulo) > 0 && strlen(libro.autor) > 0;
}
// Manejo de errores en registro
void registrarLibroSeguro(Libro *libros, int *numLibros. Libro nuevo) {
        printf("Error: libro con campos invalidos\n");
         return;
     }
     agregarLibro(libros, numLibros, nuevo);
}
