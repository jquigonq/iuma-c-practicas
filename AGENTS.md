# AGENTS.md

## Compilar y probar

```
make test
```

Esto compila `src/utilidades.c` junto con `tests/test_utilidades.c` y ejecuta el binario
resultante. Cada caso es un `assert()`: si todos se cumplen, imprime
`Todas las pruebas pasaron.` y termina con código 0. Si un `assert()` falla, el programa
aborta (código distinto de 0) y esa es la señal de que algo no está bien.

## Convenciones

- C11, compilado con `-Wall -Wextra`. Un aviso del compilador no se ignora: se corrige.
- Nombres de función y variable en minúscula, sin acentos.
- Cada función pública declarada en `include/utilidades.h` se implementa en `src/utilidades.c`
  y tiene al menos un caso de prueba en `tests/test_utilidades.c`.
- No añadir dependencias externas: solo la biblioteca estándar de C.

## Qué no tocar sin pedir confirmación

- `.github/workflows/ci.yml` — es el mismo pipeline que ve el profesor en cada PR.
- La firma de las funciones ya declaradas en `include/utilidades.h`, salvo que el propio
  ejercicio pida cambiarla.
