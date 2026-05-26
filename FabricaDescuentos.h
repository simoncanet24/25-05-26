//
// Created by simon on 5/25/2026.
//

#ifndef UNTITLED4_FABRICADESCUENTOS_H
#define UNTITLED4_FABRICADESCUENTOS_H

class FabricaDescuentos {
public:
    static IEstrategiaDescuento* crear(const string& codigo) {
        if (codigo == "NINGUNO") {
            return new SinDescuento();
        }

        if (codigo == "FIJO") {
            return new DescuentoFijo(10);
        }

        if (codigo == "PORCENTAJE") {
            return new DescuentoPorcentaje(20);
        }

        return new SinDescuento();
    }
};

#endif //UNTITLED4_FABRICADESCUENTOS_H
