#include "dashboard.h"

#include <iostream>
#include <sstream>
#include <iomanip>
#include <cstdlib>


std::string marcarDouble(double valor, int decimal)
{
    std::ostringstream salida;

    salida << std::fixed << std::setprecision(decimal) << valor;

    return salida.str();
}


void limpiarPantalla()
{
    system("clear");
}


void mostrarDashboard(
    const datosVehiculo& datos,
    estados estadoActual,
    int ciclo,
    int tiempoActualizacion
)
{
    limpiarPantalla();

    std::cout << "====================================\n";
    std::cout << "             ECU GATEWAY\n";
    std::cout << "====================================\n";

   
    std::cout << "ESTADO ECU: "
              << estadoTexto(estadoActual) << "\n";
    std::cout << "------------------------------------\n";

    
    std::cout << "DATOS DEL VEHICULO\n\n";

    std::cout << "Velocidad: "
              << marcarDouble(datos.velocidad, 1) << " km/h\n";

    std::cout << "RPM: "
              << datos.rpm << "\n";

    std::cout << "Temperatura: "
              << marcarDouble(datos.temperatura, 1) << " C\n";

    std::cout << "Voltaje: "
              << marcarDouble(datos.voltaje, 1) << " V\n";

    std::cout << "Presion de aceite: "
              << marcarDouble(datos.presionDeAceite, 1) << " bar\n";

    std::cout << "------------------------------------\n";

   
    std::cout << "CICLO: "
              << ciclo << " / 6\n";

    std::cout << "Tiempo desde actualizacion: "
              << tiempoActualizacion << " segundos\n";

    std::cout << "====================================\n";
}