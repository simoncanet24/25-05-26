#pragma once
#include <iostream>
#include "IEstrategiaDescuento.h"
class NuevaStrategia : public IEstrategiaDescuento {
public:
    double aplicar(double precio) const override {
        // nuevo algoritmo
    }
};