#ifndef TEMPERATUREADAPTER_HPP
#define TEMPERATUREADAPTER_HPP

#include "TemperatureSensor.hpp"
#include "FahrenheitSensor.hpp"

class TemperatureAdapter : public TemperatureSensor
{
private:
    FahrenheitSensor &sensor;

public:
    TemperatureAdapter(FahrenheitSensor &sensor);

    double getTemperatureCelsius() override;
};

#endif