#pragma once

#include "censor.h"
#include <string>

enum class estados
{
INIT,
SELF_TEST,
OPERATIONAL,
DEGRADED,
SAFE_STATE,
SHUTDOWN
};

estados validacionEstados(const datosVehiculo&  datos);
std::string estadoTexto(estados estado);
estados gestionarEstado(estados estadoActual);
