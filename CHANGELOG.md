# CHANGELOG

Todos los cambios importantes del proyecto son registrados en este archivo para garantizar la trazabilidad y reproducibilidad del sistema.

---

## v0.1 - Telemetría funcionando (U1A4)

### Cambios realizados

* Configuración del ESP32 para adquisición de datos analógicos.
* Conexión de sensores IR a los pines GPIO34 y GPIO35.
* Implementación de lectura ADC de 12 bits.
* Generación de timestamp mediante la función millis().
* Transmisión de datos por puerto serial USB a 115200 baudios.
* Definición del payload CSV con formato: t_ms,s1,s2.

### Estado

La computadora recibe correctamente las lecturas de los sensores desde el ESP32.

---

## v0.2 - Dashboard y calibración funcionando (U1A5)

### Cambios realizados

* Desarrollo de dashboard en Python Notebook.
* Visualización de datos en tiempo casi real mediante gráficas.
* Implementación de contador de muestras recibidas.
* Incorporación de captura de referencias BLANCO y NEGRO.
* Cálculo automático de umbrales de detección.
* Normalización de lecturas por canal.
* Implementación del indicador LINEA / NO LINEA.
* Exportación de registros a archivos CSV.

### Estado

El sistema permite monitoreo, calibración y registro de datos de manera reproducible.
