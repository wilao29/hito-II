ECU Gateway Simulator

Descripción

Este proyecto consiste en crear un simulador de una ECU Gateway utilizando C++.

El programa simula algunos datos de un vehículo, como la velocidad, las RPM, la temperatura, el voltaje y la presión de aceite. Estos datos se generan de manera aleatoria y se revisan para comprobar si se encuentran dentro de los valores permitidos.

Dependiendo de los resultados, el sistema cambia de estado para indicar si el vehículo funciona correctamente o si presenta algún problema.

 ¿Cómo funciona?

Al iniciar el programa, el sistema pasa por una inicialización y una prueba de funcionamiento (*SELF_TEST*).

Después comienza a monitorear los datos del vehículo durante 20 ciclos, actualizando la información cada 3 segundos.

En cada ciclo se generan nuevos datos, se revisan los sensores y se actualiza el dashboard para mostrar la información.

## Estados de la ECU

El programa cuenta con seis estados:

INIT: inicio del sistema.
SELF_TEST: prueba inicial del sistema.
OPERATIONAL: el vehículo funciona dentro de los parámetros normales.
DEGRADED: existe algún valor que requiere atención, pero sigue dentro de los rangos permitidos.
SAFE_STATE: se detecta un valor fuera de los rangos permitidos y se activa el estado de seguridad.
SHUTDOWN: el sistema termina apagando el vehículo.

## Sensores

Los datos que se utilizan en el simulador son:

 Velocidad.
 RPM.
 Temperatura.
 Voltaje.
 Presión de aceite.

Cada sensor tiene sus propios valores mínimos y máximos para comprobar que sus lecturas sean correctas.

 Archivos del proyecto

El proyecto está dividido en los siguientes archivos:

main.cpp: controla el funcionamiento principal del programa.
censor.cpp / censor.h: revisan que los valores de los sensores sean correctos.
control.cpp / control.h: se encargan de los estados de la ECU.
simulador.cpp / simulador.h: generan los datos del vehículo.
dashboard.cpp / dashboard.h: muestran los datos y el estado del sistema en la terminal.


Para compilar:


g++ main.cpp censor.cpp control.cpp simulador.cpp dashboard.cpp -o ecu.exe


Para ejecutar:

./ecu.exe
