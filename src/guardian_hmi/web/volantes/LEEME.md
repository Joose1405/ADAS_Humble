# Volantes en imagen

Cada imagen de esta carpeta aparece como un volante más en el botón **Volante** que está abajo del volante.

- Formatos: `.png`, `.svg`, `.webp` o `.jpg`. Mejor PNG o SVG con **fondo transparente**.
- **Cuadrada**, con el volante **centrado** y **derecho** (en posición recta, la parte de arriba hacia arriba).
  La HMI la gira con el ángulo medido.
- El aro de colores del aviso y la marca de las 12 se dibujan encima, así que no hace falta pintarlos.
- El nombre del archivo es el nombre en el selector: `taycan_foto.png` aparece como *Taycan foto*.

## Logo del centro

Si pones un archivo llamado **`centro.png`** (o `.svg`, `.webp`, `.jpg`), se dibuja en el círculo del centro del
volante **Taycan** y los grados pasan abajo del volante para no taparlo. No aparece como volante en el botón.
Usa PNG con fondo transparente. `centro.*` está en `.gitignore`: el logo de una marca no se sube al repo
(es público). Ponlo solo en la compu del carro.

## Después de agregar

Después de agregar una imagen aquí, recompila (`colcon build --packages-select guardian_hmi`) y recarga la página.
Para no recompilar, pon tus imágenes en otra carpeta y lanza con `carpeta_volantes:=/ruta/a/tu/carpeta`;
basta con recargar la página para que aparezcan las nuevas.
