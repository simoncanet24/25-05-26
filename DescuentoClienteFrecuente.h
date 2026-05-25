//
// Created by ESCINF on 25/05/2026.
//

#ifndef UNTITLED4_DESCUENTOCLIENTEFRECUENTE_H
#define UNTITLED4_DESCUENTOCLIENTEFRECUENTE_H

class DescuentoClienteFrecuente : public IEstrategiaDescuento {

private:
    double porcentaje;

    public:
    DescuentoClienteFrecuente(double porcentaje = 10.0): porcentaje(porcentaje) {};
    double aplicar(double precio)const override {
        return precio * (1- porcentaje/100.0);
    }
};



#endif //UNTITLED4_DESCUENTOCLIENTEFRECUENTE_H