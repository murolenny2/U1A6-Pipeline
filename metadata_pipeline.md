# Metadata del Pipeline

## Información general

**Nombre del proyecto:**
U1A6 - Trazabilidad del Pipeline Sensor-PC-Dashboard

**Objetivo:**
Adquirir datos de sensores IR mediante un ESP32, transmitirlos a una computadora por puerto serial USB, visualizarlos en un dashboard desarrollado en Python Notebook y registrar los datos para calibración y análisis.

---

## Sensor y adquisición

**Sensor utilizado:**
Sensor infrarrojo de reflectancia TCRT5000 (o equivalente).

**Tipo de señal:**
Analógica (ADC).

**Canales utilizados:**

* Sensor 1 → GPIO34
* Sensor 2 → GPIO35

**Resolución ADC:**
12 bits.

**Rango ADC:**
0–4095.

---

## Muestreo

**Frecuencia de muestreo:**
10 Hz.

**Periodo de muestreo:**
100 ms.

**Generación de timestamp:**
Función `millis()` del ESP32.

---

## Telemetría

**Canal de comunicación:**
USB Serial.

**Velocidad de comunicación:**
115200 baudios.

**Formato de mensaje:**
CSV.

**Estructura del payload:**

```csv
t_ms,s1,s2
```

**Ejemplo de mensaje:**

```csv
1250,3580,3525
1350,3572,3518
1450,1180,1205
```

Donde:

* `t_ms` = tiempo en milisegundos.
* `s1` = lectura del sensor 1.
* `s2` = lectura del sensor 2.

---

## Plataforma de adquisición

**Microcontrolador:**
ESP32 DevKit V1.

**Entorno de desarrollo:**
Arduino IDE 2.x.

**Lenguaje utilizado:**
C++.

---

## Plataforma de procesamiento

**Computadora:**
PC con Windows 11.

**Lenguaje utilizado:**
Python 3.11.

**Entorno:**
Jupyter Notebook ejecutado desde Visual Studio Code.

---

## Dashboard

**Herramienta utilizada:**
Python Notebook.

**Funciones implementadas:**

* Visualización en tiempo real.
* Contador de muestras.
* Captura de referencia BLANCO.
* Captura de referencia NEGRO.
* Cálculo de umbral.
* Normalización de señales.
* Detección LINEA / NO LINEA.
* Exportación de datos a CSV.

---

## Dependencias utilizadas

### Python

* pyserial
* pandas
* numpy
* matplotlib
* ipywidgets

### ESP32

* Arduino Core para ESP32
* Biblioteca Serial incluida en Arduino IDE

---

## Archivos generados

**Datos crudos:**

```text
data/raw/
```

**Datos procesados:**

```text
data/processed/
```

**Bitácora técnica:**

```text
docs/notas/bitacora.md
```

**Registro de versiones:**

```text
CHANGELOG.md
```
