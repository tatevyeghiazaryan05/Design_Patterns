#ifndef TEMPERATURESENSOR_HPP
#define TEMPERATURESENSOR_HPP

class TemperatureSensor
{
public:
    virtual double getTemperatureCelsius() = 0;

    virtual ~TemperatureSensor() {}
};

#endif