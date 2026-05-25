#pragma once
#include <iostream>
#include "IEstrategiaDescuento.h"
using namespace std;

class SinDescuento : public IEstrategiaDescuento  {
    public:
    double aplicar(double precio) const override
    {
        return precio;
    }

};



