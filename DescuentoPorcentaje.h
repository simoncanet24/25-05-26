#include <iostream>
#include "IEstrategiaDescuento.h"

class DescuentoPorcentaje : public IEstrategiaDescuento {
private:
    double pct;

public:
    DescuentoPorcentaje(double p) : pct(p) {}

    double aplicar(double precio) const override {
        return precio * (1 - pct / 100);
    }
};