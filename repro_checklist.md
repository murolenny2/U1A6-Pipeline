# Checklist de Reproducibilidad

## Objetivo

Verificar que cualquier persona pueda ejecutar el pipeline de adquisición de datos, obtener resultados equivalentes y reproducir las evidencias del proyecto.

---

## 1. Orden de ejecución

### Paso 1

Abrir el repositorio del proyecto en Visual Studio Code.

### Paso 2

Verificar que la estructura de carpetas exista:

* code/
* data/raw/
* data/processed/
* docs/

### Paso 3

Revisar el archivo metadata_pipeline.md para conocer la configuración del sistema.

### Paso 4

Verificar que exista el archivo de datos:

```text
data/raw/U1A6_sample.csv
```

### Paso 5

Verificar que exista el archivo de calibración:

```text
data/processed/calibration_params.json
```

### Paso 6

Abrir README.md y revisar las instrucciones de operación.

### Paso 7

Abrir el dashboard o notebook de Python (si se dispone del sistema completo).

### Paso 8

Verificar que las evidencias visuales estén disponibles en:

```text
docs/capturas/
```

---

## 2. Parámetros utilizados

### Adquisición

* Tipo de señal: Analógica (ADC)
* Sensor: Reflectancia IR
* Resolución ADC: 10 bits
* Rango ADC: 0–1023

### Muestreo

* Periodo de muestreo: 50 ms
* Frecuencia de muestreo: 20 Hz

### Telemetría

* Canal: USB Serial
* Formato: CSV

Formato del mensaje:

```csv
t_ms,s
```

Ejemplo:

```csv
50,53
100,56
150,69
```

### Dashboard

* Herramienta: Python Notebook
* Ventana mínima de visualización: N ≥ 100 muestras
* Actualización visual esperada: ≥ 2 Hz

---

## 3. Resultados esperados

Al ejecutar el sistema se debe observar:

* Recepción continua de muestras del sensor.
* Incremento progresivo del timestamp.
* Variación de la lectura ADC según la superficie observada.
* Actualización periódica de la gráfica.
* Registro de datos en archivo CSV.
* Archivo U1A6_sample.csv con más de 300 muestras.
* Visualización de parámetros de calibración:

  * min_line
  * max_floor
  * threshold

---

## 4. Verificación rápida

### Verificación 1

Abrir:

```text
data/raw/U1A6_sample.csv
```

Confirmar que contiene más de 300 filas de datos.

---

### Verificación 2

Abrir:

```text
data/processed/calibration_params.json
```

Confirmar que existen los parámetros:

* min_line
* max_floor
* threshold

---

### Verificación 3

Abrir:

```text
docs/capturas/
```

Confirmar la existencia de al menos tres evidencias:

* Comunicación sensor-PC.
* Dashboard en ejecución.
* Parámetros de calibración.

---

## Resultado esperado

Si todas las verificaciones anteriores son satisfactorias, el pipeline se considera reproducible y trazable.

