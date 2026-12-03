# Volantes en imagen

Cada imagen de esta carpeta aparece como un volante más en el botón **Volante** que está abajo del volante.

- Formatos: `.png`, `.svg`, `.webp` o `.jpg`. Mejor PNG o SVG con **fondo transparente**.
- **Cuadrada**, con el volante **centrado** y **derecho** (en posición recta, la parte de arriba hacia arriba).
  La HMI la gira con el ángulo medido.
- El aro de colores del aviso y la marca de las 12 se dibujan encima, así que no hace falta pintarlos.
- El nombre del archivo es el nombre en el selector: `taycan_foto.png` aparece como *Taycan foto*.

## Logo del centro

**`centro.png`** (también sirve `.svg`, `.webp` o `.jpg`) es el logo que se dibuja en el círculo del centro del
volante **Taycan**; con ese volante los grados se leen abajo para no taparlo. No aparece como volante en el botón.
Para cambiar el logo, reemplaza el archivo (PNG con fondo transparente; si el logo es negro, dale un fondo claro
para que se vea sobre el centro oscuro).

## Después de agregar

Después de agregar una imagen aquí, recompila (`colcon build --packages-select guardian_hmi`) y recarga la página.
Para no recompilar, pon tus imágenes en otra carpeta y lanza con `carpeta_volantes:=/ruta/a/tu/carpeta`;
basta con recargar la página para que aparezcan las nuevas.
