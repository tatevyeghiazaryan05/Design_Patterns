#include <iostream>
#include "FahrenheitSensor.hpp"
#include "TemperatureSensor.hpp"
#include "TemperatureAdapter.hpp"

int main()
{
    FahrenheitSensor fahrenheitSensor;

    TemperatureAdapter adapter(fahrenheitSensor);

    TemperatureSensor *sensor = &adapter;

    std::cout << "Temperature: "
              << sensor->getTemperatureCelsius()
              << " C" << std::endl;

    return 0;
}