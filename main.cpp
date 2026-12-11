#include "censor.h"
#include "control.h"
#include "simulador.h"
#include "dashboard.h"
#include <iostream>
#include <chrono>
#include <thread>

int main()
{
    
    estados estadoActual = estados::INIT;

    std::cout << "Estado del sistema: "
              << estadoTexto(estadoActual) << std::endl;

    
    estadoActual = estados::SELF_TEST;

    std::cout << "Estado del sistema: "
              << estadoTexto(estadoActual) << std::endl;

    
    gestionarEstado(estadoActual);

   
    datosVehiculo datosActuales = datosIniciales();

    
    mostrarDashboard(datosActuales, estadoActual, 0, 0);

    int ciclo = 0;

while (ciclo < 6)
{
    ciclo++;

    datosVehiculo datosNuevos = simuladorDeDatos(datosActuales);

    estadoActual = validacionEstados(datosNuevos);

    datosActuales = datosNuevos;

    mostrarDashboard(datosActuales, estadoActual, ciclo, 7);

    if (estadoActual == estados::SAFE_STATE)
    {
        break;
    }

    std::this_thread::sleep_for(std::chrono::seconds(7));
}

    return 0;
}
