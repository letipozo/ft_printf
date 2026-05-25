*Este proyecto ha sido creado como parte del currículo de 42 por lpozo-mo.*

## Descripción

ft_printf es una reimplementación de la función printf() de la librería estándar de C.
El objetivo es aprender a manejar funciones variádicas en C, es decir, funciones que
aceptan un número variable de argumentos.

La función tiene el siguiente prototipo:
int ft_printf(char const *formato, ...);

Conversiones implementadas: %c %s %p %d %i %u %x %X %%

## Instrucciones

Compilar la librería:
    make

Usar en el propio código:
    #include "ft_printf.h"
    cc ft_printf.c libftprintf.a -o tu_programa

Limpiar objetos:
    make clean

Limpiar todo:
    make fclean

## Recursos

- Man page de printf: man 3 printf
- Documentación de stdarg.h: man stdarg
- Tabla ASCII: https://man7.org/linux/man-pages/man7/ascii.7.html

Uso de IA: No se ha utilizado IA para generar código. Se ha usado como herramienta
de consulta para entender conceptos teóricos como las funciones variádicas.

## Algoritmo y estructura de datos

La función principal recorre el string de formato carácter a carácter con un bucle while.
Cuando encuentra un '%' avanza al siguiente carácter y llama a una función auxiliar
que identifica el tipo de conversión y extrae el argumento correspondiente de va_list.

Para los números se usa recursión: se divide el número entre la base (10 o 16)
hasta llegar a un dígito simple, y se imprimen los dígitos en el orden correcto
al volver de la recursión.

No se usa gestión de buffer como el printf original, cada carácter se escribe
directamente con write().
