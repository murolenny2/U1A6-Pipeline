# Bitácora Técnica de Ingeniería

## Entrada 1

### Fecha/Hora

16/06/2026 - 08:00

### Actividad

Creación del repositorio y organización inicial del proyecto para documentar el pipeline sensor–PC–dashboard.

### Decisión técnica

Se decidió utilizar una estructura basada en carpetas separadas para código, datos y documentación con el fin de mejorar la trazabilidad y facilitar la reproducción del proyecto por otros usuarios.

### Resultado/Evidencia

Se creó correctamente la estructura del repositorio con las carpetas code, data y docs, así como los archivos README.md, CHANGELOG.md y repro_checklist.md.

### Siguiente acción

Configurar el hardware y desarrollar el programa de adquisición para ESP32.

---

## Entrada 2

### Fecha/Hora

16/06/2026 - 08:30

### Actividad

Conexión de dos sensores IR de reflectancia al ESP32 para la adquisición de datos analógicos.

### Decisión técnica

Se seleccionaron los pines GPIO34 y GPIO35 debido a que son entradas ADC dedicadas y permiten lecturas analógicas estables de 12 bits.

### Resultado/Evidencia

Los sensores fueron detectados correctamente y se obtuvieron lecturas variables entre superficies claras y oscuras.

### Siguiente acción

Implementar la transmisión serial hacia la computadora.

---

## Entrada 3

### Fecha/Hora

16/06/2026 - 09:00

### Actividad

Desarrollo del firmware para transmitir datos desde el ESP32 hacia la PC.

### Decisión técnica

Se eligió un payload CSV con el formato:
t_ms,s1,s2

porque es compacto, fácil de interpretar y puede ser procesado directamente por Python sin conversión adicional.

### Resultado/Evidencia

La terminal serial mostró datos continuos con timestamp y lecturas de ambos sensores.

Ejemplo:
120,3560,3525

### Siguiente acción

Implementar recepción y visualización en Python Notebook.

---

## Entrada 4

### Fecha/Hora

16/06/2026 - 09:40

### Actividad

Desarrollo del dashboard para monitoreo en tiempo casi real.

### Decisión técnica

Se utilizó Python Notebook con matplotlib e ipywidgets debido a su facilidad para integrar gráficas, controles y procesamiento de datos dentro del mismo entorno.

### Resultado/Evidencia

El dashboard actualiza las gráficas de los sensores en tiempo real y muestra correctamente los valores actuales y el contador de muestras.

### Siguiente acción

Implementar funciones de calibración BLANCO y NEGRO.

---

## Entrada 5

### Fecha/Hora

16/06/2026 - 10:15

### Actividad

Implementación del proceso de calibración de sensores.

### Decisión técnica

Se decidió almacenar referencias BLANCO y NEGRO para cada canal y calcular automáticamente el umbral mediante:

thr = (min_line + max_floor) / 2

por ser un método simple y adecuado para detección de línea.

### Resultado/Evidencia

El sistema calcula automáticamente los parámetros min_line, max_floor y thr para ambos sensores.

### Siguiente acción

Validar contraste y repetibilidad mediante pruebas experimentales.

---

## Entrada 6

### Fecha/Hora

16/06/2026 - 11:00

### Actividad

Pruebas de funcionamiento y registro de datos.

### Decisión técnica

Se mantuvo una frecuencia de adquisición de aproximadamente 10 Hz para garantizar una actualización visual superior a 2 Hz y generar suficientes muestras para análisis.

### Resultado/Evidencia

Se registraron más de 300 muestras en formato CSV, el dashboard permaneció operativo durante más de 60 segundos y el indicador LINEA/NO LINEA respondió correctamente a los cambios de superficie.

### Siguiente acción

Generar evidencias finales, exportar resultados y completar la documentación del proyecto.
