//
// Created by min_w on 5/21/2026.
//

#ifndef UNTITLED4_DESCUENTOFIJO_H
#define UNTITLED4_DESCUENTOFIJO_H
#include "IEstrategiaDescuento.h"


class DescuentoFijo:public IEstrategiaDescuento {
private:
    double monto;
    public:
    DescuentoFijo(double m):monto(m){}
    double aplicar(double precio)const override
    {
        return precio-monto;
    }


};



#endif //UNTITLED4_DESCUENTOFIJO_H
