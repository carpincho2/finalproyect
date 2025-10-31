# Control y Gestión de Vehículos - Proyecto de Taller

Resumen:
Este proyecto implementa en C++ un sistema básico para gestionar vehículos, clientes y servicios en un taller mecánico usando Programación Orientada a Objetos.

Contenido:
- `Persona` (clientes / mecánicos)
- `Vehiculo` (clase base)
- `Auto` (hereda de `Vehiculo`)
- `Servicio` (trabajos realizados)
- `Taller` (contiene listas de autos, clientes y servicios)

Cómo compilar (Windows, usando g++):

```powershell
# desde la carpeta del proyecto
g++ -std=c++17 -O2 -Wall -Wextra main.cpp persona.cpp vehiculo.cpp auto.cpp servicio.cpp taller.cpp -o taller.exe
.
# ejecutar
./taller.exe
```

Descripción del proyecto (Informe resumido):

1. QUÉ se quiere modificar o solucionar (Diagnóstico)

En muchos talleres mecánicos, el registro de vehículos, dueños y servicios se realiza de forma manual o en planillas, lo que genera errores, pérdida de información y dificultad para realizar un seguimiento de cada reparación. Este proyecto busca solucionar esa problemática creando un sistema que permita gestionar digitalmente los autos, dueños y servicios realizados, de manera ordenada, segura y eficiente.

2. POR QUÉ se quiere hacer (Fundamentación teórica)

El proyecto aplica el paradigma de Programación Orientada a Objetos (POO): encapsulamiento, herencia, polimorfismo y composición para modelar las entidades reales de un taller.

3. PARA QUÉ se quiere hacer (Objetivos)

Objetivo general: Desarrollar un sistema en C++ para gestionar información de un taller automotriz.

Objetivos específicos:
- Aplicar conceptos de POO.
- Diseñar un sistema con herencia y composición.
- Permitir registrar, modificar y listar autos, clientes y servicios.

4. CUÁNTO se quiere hacer (Metas)

- Implementar al menos cinco clases con métodos y atributos.
- Incluir herencia (Auto -> Vehiculo).
- Utilizar composición (Taller contiene vectores de objetos).

5. CÓMO se va a hacer (Descripción del proyecto)

Desarrollo en C++ con archivos `.h` y `.cpp`. El `main.cpp` incluye un pequeño demo que registra y lista objetos.

6. CRONOGRAMA, EQUIPO y UBICACIÓN

(Ver el enunciado del proyecto entregado por el docente — se puede incluir en la presentación final.)

---

Notas:
- El código es una base funcional y puede extenderse: agregar persistencia (ficheros), menús interactivos, validaciones y tests.
- Si quieres, puedo añadir: un menú interactivo por consola, persistencia en archivos de texto/CSV, o pruebas unitarias simples.
