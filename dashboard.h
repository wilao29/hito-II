#pragma once

#include "censor.h"
#include "control.h"
#include <string>


std::string marcarDouble(double valor, int decimal);

void limpiarPantalla();

void mostrarDashboard(const datosVehiculo& datos, estados estadoActual, int ciclo, int tiempoActualizacion);