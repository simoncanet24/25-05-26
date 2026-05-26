#pragma once
#include "IEstrategiaDescuento.h"

class DescuentoPorCantidad : public IEstrategiaDescuento {
private:
    int cantidad;

public:
    DescuentoPorCantidad(int c) : cantidad(c) {}

    double aplicar(double precio) const override {
        if (cantidad >= 5) {
            return precio * 0.85;
        }

        return precio;
    }
};