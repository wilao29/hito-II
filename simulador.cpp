#include "censor.h"
#include <random>

static std::mt19937 generador(42);
//generar datos
double generarNumeros(double min, double max)
{
    

    std::uniform_real_distribution<double> valoresRandom(min, max);

return valoresRandom(generador);

};

datosVehiculo datosIniciales()
{

datosVehiculo datosI;
datosI.velocidad = 0.0;
datosI.rpm = 0;
datosI.temperatura = generarNumeros(-3.0,10.0);
datosI.voltaje = 13.0;
datosI.presionDeAceite = 0.0;

return datosI;

}


//simulador de datos actuales

datosVehiculo simuladorDeDatos (const datosVehiculo& datosActuales){

datosVehiculo datosNuevos = datosActuales;

//velocidad
datosNuevos.velocidad += generarNumeros (-15, 15);

if(datosNuevos.velocidad < 0.0){
    datosNuevos.velocidad = 0.0;
}else if (datosNuevos.velocidad > 220.0){

    datosNuevos.velocidad = 220.0;
};

//rpm

datosNuevos.rpm = 850 + static_cast<int>(datosNuevos.velocidad * 30)
                    +static_cast<int>(generarNumeros(-150,150));

if(datosNuevos.rpm < 750 ){
    datosNuevos.rpm = 750;
}else if (datosNuevos.rpm > 6500){
    datosNuevos.rpm = 6500;
};

//temperatura
if (datosNuevos.temperatura < 90.0){
datosNuevos.temperatura += generarNumeros(3.0,6.0);
}else{
    datosNuevos.temperatura += generarNumeros(-0.5,0.5);
};

//voltaje
datosNuevos.voltaje = 14.1 + generarNumeros(-0.2,0.2);

//presion de aceite
datosNuevos.presionDeAceite = 1.5 + datosNuevos.rpm / 2000.0 - datosNuevos.temperatura / 100 + generarNumeros(-0.15,0.15);

//falla provocada

/*int probabilidadFalla = generarNumeros(1, 100);

if (probabilidadFalla <= 5)
{
    datosNuevos.voltaje = 9.0;
}
*/
return datosNuevos;

}


