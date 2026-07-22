# Prácticas de Git, PR y CI — Complemento de C (METDA, IUMA)

Repositorio de prácticas para la asignatura *51459 - Complementos de Formación en
Algorítmica y Programación* del Máster en Electrónica y Tecnología Digital Aplicada (IUMA,
ULPGC). El material teórico y los ejercicios interactivos están en
[iuma-programacion.web.app](https://iuma-programacion.web.app); este repositorio es donde
se practica `git`, las *pull requests* y la integración continua con código C real —
justo lo que las lecciones 2.1 y 2.2 (control de versiones) piden como evidencia.

## Qué hay aquí

Una pequeña biblioteca de utilidades en C (`media`, `maximo`, `es_par`) con sus pruebas.
Cada `push` o *pull request* contra `main` dispara una GitHub Action
(`.github/workflows/ci.yml`) que compila el proyecto con `-Wall -Wextra` y ejecuta las
pruebas. Si algo falla, el PR se queda en rojo — esa señal es el objetivo del ejercicio,
no un efecto secundario.

## Cómo practicar

1. Haz un *fork* de este repositorio a tu propia cuenta.
2. Clónalo en local: `git clone https://github.com/TU-USUARIO/iuma-c-practicas.git`
3. Crea una rama para tu cambio: `git checkout -b mi-cambio`
4. Compila y prueba en local antes de subir nada: `make test`
5. Haz commit, sube la rama y abre un *pull request* contra `main` de este repositorio
   (o contra tu propio fork, si tu profesor te lo indica así).
6. Mira la pestaña **Checks** del PR: ahí ves la misma CI que se ejecuta aquí.

Revisa `AGENTS.md` si vas a usar un agente de programación para ayudarte con este
repositorio — ahí está la spec de cómo compilar, probar y qué convenciones seguir.

## Ejemplo real de un PR en rojo

Hay un PR abierto en este repositorio, marcado como *(ejemplo, no fusionar)*, con un bug
de división entera típico de código generado por IA — el mismo que se explica en la
lección *2.4 IA responsable I* del sitio. Su CI está en rojo a propósito: es un ejemplo
real de lo que se ve cuando una prueba falla, no una captura de pantalla.

## Licencia

MIT — ver [LICENSE](LICENSE).
