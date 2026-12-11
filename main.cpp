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

while (ciclo < 20)
{
    ciclo++;

    datosVehiculo datosNuevos = simuladorDeDatos(datosActuales);

    estadoActual = validacionEstados(datosNuevos);

        /*prueba de degraded datosNuevos.velocidad = 190.0;*/
    
    datosActuales = datosNuevos;

    mostrarDashboard(datosActuales, estadoActual, ciclo, 3);

    if (estadoActual == estados::SAFE_STATE){
    estadoActual = gestionarEstado(estadoActual);

    std::cout << "\nEstado del sistema: "
              << estadoTexto(estadoActual) << std::endl;
              break;
    }

    
}

    return 0;
}
