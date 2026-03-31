# Seguridad Informática — Ejercicios de Vulnerabilidades en C

> **Convocatoria de Asignaturas en Abierto 2025-26**
> Material docente en abierto de la Universidad Rey Juan Carlos — Grado en Ingeniería del Software
> [https://hdl.handle.net/10115/162177](https://hdl.handle.net/10115/162177)

Material docente para la asignatura **Seguridad Informática** (SI). Contiene tres programas en C con vulnerabilidades clásicas de bajo nivel, diseñados para que el alumnado practique técnicas básicas de análisis y explotación de software.

## Objetivo docente

Cada ejercicio presenta un programa interactivo que esconde un "secreto". El reto consiste en obtener ese secreto aprovechando la vulnerabilidad presente en el código fuente, usando herramientas de análisis estático o dinámico (GDB, radare2, strings, etc.).

## Contenido del repositorio

```
src/
├── SI_1.c   — Buffer overflow (off-by-one) sobre un struct
├── SI_2.c   — Integer overflow en gestión de presupuesto
└── SI_3.c   — Format string vulnerability

dist/
└── windows/
    ├── SI_1.exe
    ├── SI_2.exe
    ├── SI_3.exe
    └── libgcc_s_dw2-1.dll   — DLL requerida en Windows
```

## Descripción de los ejercicios

### SI_1 — Buffer Overflow (off-by-one)

El programa solicita un nombre de usuario y comprueba si tiene permisos de administrador (`isAdmin`). El nombre se almacena en un buffer de 10 bytes contiguo al flag de admin. El bucle de copia tiene un error off-by-one (`i <= 10`) que permite sobreescribir `isAdmin` introduciendo exactamente 10 caracteres seguidos de `T`.

**Vulnerabilidad:** desbordamiento de buffer por error de límite en el índice del bucle.

### SI_2 — Integer Overflow

Una tienda virtual con un presupuesto inicial de 100$. La compra de un "aprobado" cuesta 150$, pero la comprobación de saldo usa aritmética entera con signo. Introducir un número negativo de unidades provoca que el producto sea negativo, superando la comprobación `>=` y obteniendo el secreto sin tener suficiente saldo.

**Vulnerabilidad:** integer overflow / uso de valores negativos sin validar en operaciones aritméticas.

### SI_3 — Format String

El programa imprime la dirección en memoria de `main`, del buffer de entrada y del secreto, y después pasa directamente el input del usuario a `printf` sin especificar formato. Esto permite leer posiciones arbitrarias de memoria usando especificadores como `%x` o `%s`.

**Vulnerabilidad:** format string (CWE-134), ausencia de literal de formato en `printf`.

## Cómo compilar (Linux/macOS)

```bash
gcc -o SI_1 src/SI_1.c
gcc -o SI_2 src/SI_2.c
gcc -o SI_3 src/SI_3.c
```

Para reproducir el comportamiento de los ejecutables Windows distribuidos (sin ASLR):

```bash
gcc -fno-stack-protector -z execstack -no-pie -o SI_3 src/SI_3.c
```

## Ejecutables para Windows

En `dist/windows/` se incluyen los ejecutables precompilados para Windows. Requieren `libgcc_s_dw2-1.dll` en el mismo directorio.

## Licencia

Copyright (C) 2025 Isaac Lozano Osorio.
Distribuido bajo la licencia [MIT](LICENSE).
