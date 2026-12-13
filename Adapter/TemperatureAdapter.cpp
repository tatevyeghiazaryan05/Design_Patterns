#include "TemperatureAdapter.hpp"

TemperatureAdapter::TemperatureAdapter(FahrenheitSensor &sensor)
    : sensor(sensor)
{
}

double TemperatureAdapter::getTemperatureCelsius()
{
    double fahrenheit = sensor.getTemperature();

    return (fahrenheit - 32) * 5.0 / 9.0;
}