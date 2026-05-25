#include <iostream>
#include "CalcularPrecio.h"
#include "DescuentoClienteFrecuente.h"
#include "SinDescuento.h"
#include "DescuentoFijo.h"
#include "DescuentoPorcentaje.h"
int main() {
    CalculadorPrecio calc;          // creamos el contexto
    SinDescuento sd;                // estrategia: sin descuento
    DescuentoFijo df(10);           // estrategia: descuento fijo de $10
    DescuentoPorcentaje dp(20);     // estrategia: descuento del 20%
    DescuentoClienteFrecuente dcf(15);


    // Probamos cada estrategia
    calc.setEstrategia(&sd);
    cout << "100 sin descuento: " << calc.calcular(100) << endl;

    calc.setEstrategia(&df);
    cout << "100 -10: " << calc.calcular(100) << endl;

    calc.setEstrategia(&dp);
    cout << "100 -20%: " << calc.calcular(100) << endl;

    calc.setEstrategia(&dcf);
    cout << "100 -15%: " << calc.calcular(100) << endl;


    return 0;
}