#pragma once
#include <iostream>

class IEstrategiaDescuento {
public:
    // Aplica el descuento sobre el precio original
    virtual double aplicar(double precio) const = 0;
    virtual ~IEstrategiaDescuento() = default;
};



