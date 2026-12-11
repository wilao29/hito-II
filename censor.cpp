#include "censor.h"

//velocidad
bool confirmacionVelocidad(double velocidad)
{
    return velocidad >= 0 && velocidad <= 220;
};
//RPM
bool confirmacionRPM(int rpm)
{
    return rpm >= 0 && rpm <= 8000;
};
//temperatura
bool confirmacionTemperatura(double temperatura)
{
    return temperatura >= -20 && temperatura <= 130;
};
//voltaje
bool confirmacionVoltaje(double voltaje)
{
    return voltaje >= 10 && voltaje <= 15.5;
};
//presion de aceite
bool confirmacionPresionDeAceite(double presionDeAceite)
{
    return presionDeAceite >= 0.5 && presionDeAceite <= 6 ;
};