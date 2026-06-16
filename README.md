# U1A6 - Trazabilidad del Pipelinen Sensor-PC-Dashboard 
## Descripción

Este proyecto implementa un sistema de adquisición y visualización de datos para un seguidor de línea utilizando sensores infrarrojos conectados a un ESP32.

El sistema permite:

- Adquirir datos analógicos de sensores IR.
- Transmitir datos mediante puerto serial USB.
- Visualizar datos en tiempo casi real en Python Notebook.
- Calibrar sensores mediante captura de referencias BLANCO y NEGRO.
- Calcular umbrales de detección.
- Registrar información en archivos CSV para análisis posterior.
Paso 7.5 Agregar objetivo
## Objetivo

Garantizar la trazabilidad completa del flujo de datos desde el sensor hasta el dashboard, documentando hardware, software, versiones, configuración y procedimiento de ejecución para asegurar la reproducibilidad del sistema.
## Arquitectura del sistema

Sensor IR → ESP32 → USB Serial → Python Notebook → Dashboard → Archivo CSV
## Hardware utilizado

| Componente | Cantidad |
|------------|-----------|
| ESP32 DevKit V1 | 1 |
| Sensor IR TCRT5000 | 2 |
| Cable USB | 1 |
| Computadora | 1 |
## Conexiones

### Sensor 1

AO → GPIO34

VCC → 3.3V

GND → GND

### Sensor 2

AO → GPIO35

VCC → 3.3V

GND → GND
## Software utilizado

- Arduino IDE 2.x
- Python 3.11
- Jupyter Notebook
- Visual Studio Code
## Librerías Python

- pyserial
- pandas
- matplotlib
- ipywidgets
- numpy
## Estructura del repositorio

/code
- Código fuente ESP32 y Python

/data/raw
- Datos originales recibidos del ESP32

/data/processed
- Datos calibrados y procesados

/docs
- Capturas, diagramas y documentación
## Procedimiento de ejecución

1. Conectar ESP32 a la computadora mediante USB.
2. Abrir Arduino IDE.
3. Cargar el firmware del ESP32.
4. Verificar comunicación serial a 115200 baudios.
5. Abrir dashboard.ipynb en Jupyter Notebook.
6. Configurar el puerto COM correspondiente.
7. Ejecutar todas las celdas.
8. Verificar recepción de datos.
9. Realizar calibración BLANCO.
10. Realizar calibración NEGRO.
11. Verificar cálculo de umbral.
12. Guardar datos en archivo CSV.
## Formato de datos

Ejemplo de trama serial:

```csv
100,3520,3480
200,3515,3475
300,1200,1185
```

Donde:

- t_ms = tiempo en milisegundos
- s1 = lectura sensor 1
- s2 = lectura sensor 2



## Resultado Esperado


El dashboard debe mostrar:

- Gráficas en tiempo real.
- Valores actuales de cada sensor.
- Contador de muestras.
- Captura de referencias BLANCO y NEGRO.
- Umbral calculado automáticamente.
- Indicador LINEA / NO LINEA.
- Registro de datos en archivo CSV.
## Telemetría

El ESP32 transmite datos mediante puerto serial USB a 115200 baudios utilizando el formato:

t_ms,s1,s2
## Calibración

El sistema permite capturar referencias BLANCO y NEGRO para calcular automáticamente los umbrales de detección de línea.