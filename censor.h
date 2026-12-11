#pragma once

struct datosVehiculo
{
double velocidad;
int rpm;
double temperatura; 
double voltaje;
double presionDeAceite;
};

bool confirmacionVelocidad(double velocidad);
bool confirmacionRPM(int rpm);
bool confirmacionTemperatura(double temperatura);
bool confirmacionVoltaje(double voltaje);
bool confirmacionPresionDeAceite(double presionDeAceite);