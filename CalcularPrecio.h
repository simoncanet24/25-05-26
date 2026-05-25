#pragma once
#include "IEstrategiaDescuento.h"

class CalculadorPrecio {
private:
    IEstrategiaDescuento* estrategia;

public:
    CalculadorPrecio() : estrategia(nullptr) {}

    void setEstrategia(IEstrategiaDescuento* e) {
        estrategia = e;
    }

    double calcular(double precio) const {
        if (estrategia == nullptr) {
            return precio;
        }

        return estrategia->aplicar(precio);
    }
};