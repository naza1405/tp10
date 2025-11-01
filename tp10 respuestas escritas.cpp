### 1. Diferencia entre un **arreglo** y un **vector** en C++

| Caracteristica            | Arreglo (array)                                                       | Vector                                                                     |
| ------------------------- | --------------------------------------------------------------------- | -------------------------------------------------------------------------- |
| **Tamaño**                | Fijo, se define en tiempo de compilacion y no puede cambiar           | Dinamico, puede crecer o reducirse durante la ejecucion                    |
| **Declaracion**           | `int numeros[5];`                                                     | `vector<int> numeros;`                                                     |
| **Memoria**               | Espacio reservado estaticamente (en el stack)                         | Espacio reservado dinamicamente (en el heap)                               |
| **Flexibilidad**          | Poco flexible, su tamaño y tipo son inmutables                        | Muy flexible, permite agregar o eliminar elementos facilmente              |
| **Funciones disponibles** | No tiene metodos integrados, se manipula con indices y bucles         | Posee muchos metodos como `push_back()`, `size()`, `clear()`, `pop_back()` |
| **Libreria necesaria**    | No requiere incluir librerias adicionales                             | Requiere incluir `<vector>`                                                |
| **Seguridad**             | No controla los limites del arreglo, puede generar errores de memoria | Controla el acceso y evita errores de desbordamiento                       |
| **Uso comun**             | Cuando el tamaño de los datos es fijo y conocido                      | Cuando el tamaño de los datos cambia o no se conoce de antemano            |

**En resumen:**
Un **arreglo** es estatico y simple, mientras que un **vector** es dinamico y seguro.

---

### 2. Diferencia entre un **vector tradicional** y un **vector de clase** en C++

| Caracteristica               | Vector tradicional                                          | Vector de clase                                                          |
| ---------------------------- | ----------------------------------------------------------- | ------------------------------------------------------------------------ |
| **Tipo de datos almacenado** | Almacena tipos de datos primitivos (int, float, char, etc.) | Almacena objetos de una clase definida por el programador                |
| **Ejemplo de declaracion**   | `vector<int> numeros;`                                      | `vector<Alumno> alumnos;`                                                |
| **Contenido**                | Elementos simples de tipo basico                            | Objetos con atributos y metodos                                          |
| **Manipulacion de datos**    | Se trabaja directamente con valores numericos o cadenas     | Se trabaja a traves de metodos y atributos de la clase                   |
| **Complejidad**              | Estructura mas simple                                       | Estructura mas compleja, pero mas potente                                |
| **Uso tipico**               | Listas de numeros, caracteres o cadenas                     | Listas de objetos (por ejemplo, alumnos, productos, empleados)           |
| **Acceso a los elementos**   | Directo, ejemplo: `numeros[i]`                              | A traves de los metodos de la clase, ejemplo: `alumnos[i].getNombre()`   |
| **Ventaja principal**        | Facilidad y rapidez de uso                                  | Permite manejar colecciones completas de objetos con toda su informacion |

**En resumen:**
El **vector tradicional** se usa para almacenar datos simples, mientras que el **vector de clase** permite manejar y organizar objetos completos con sus atributos y metodos, 
ofreciendo una mayor modularidad y claridad en el programa.


