#include "censor.h"
#include "control.h"
#include <chrono>
#include <iostream>
#include <thread>

estados validacionEstados(const datosVehiculo& datos)
{
    bool velocidadValida = confirmacionVelocidad(datos.velocidad);
    bool rpmValida = confirmacionRPM(datos.rpm);
    bool temperaturaValida = confirmacionTemperatura(datos.temperatura);
    bool presionDeAceiteValida = confirmacionPresionDeAceite(datos.presionDeAceite);
    bool voltajeValida = confirmacionVoltaje(datos.voltaje);

    if (
        !velocidadValida ||
        !rpmValida ||
        !temperaturaValida ||
        !presionDeAceiteValida ||
        !voltajeValida
    )
    {
        return estados::SAFE_STATE;
    }
    else if (
        datos.velocidad > 180 ||
        datos.temperatura > 80 ||
        datos.voltaje < 12
    )
    {
        return estados::DEGRADED;
    }
    else
    {
        return estados::OPERATIONAL;
    }
}

std::string estadoTexto(estados estado)
{
    switch(estado){

        case estados::INIT:
            
            return "INIT";

        case estados::SELF_TEST:

            return "SELF_TEST";
        
        case estados::OPERATIONAL:

            return"OPERATIONAL";

        case estados::DEGRADED:

            return"DEGRADED";

        case estados::SAFE_STATE:

            return "SAFE_STATE";
            
        case estados::SHUTDOWN:

            return "SHUTDOWN";
    }
    
        return "DESCONOCIDO";
    
};


estados gestionarEstado(estados estadoActual)
{
    if (estadoActual == estados::SAFE_STATE)
    {
        std::cout << "\n-------------------------\n";
        std::cout << "        SAFE STATE\n";
        std::cout << "-------------------------\n";

        for (int i = 10; i >= 1; --i)
        {
            std::cout << "\rApagando vehiculo... "
                      << i << " segundos" << std::flush;

            std::this_thread::sleep_for(std::chrono::seconds(1));
        }

        std::cout << "\nVehiculo apagado.\n";

        return estados::SHUTDOWN;
    }

    if (estadoActual == estados::SELF_TEST)
    {
        for (int i = 5; i >= 1; --i)
        {
            std::cout << "\rIniciando sistema... "
                      << i << " segundos..." << std::flush;

            std::this_thread::sleep_for(std::chrono::seconds(1));
        }

        return estados::SELF_TEST;
    }

    return estadoActual;
}

