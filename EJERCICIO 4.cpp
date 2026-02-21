/**
 * 4. Enunciado: Escriba un programa que calcule el C!rea de un triC!ngulo conociendo C:nicamente la longitud
de sus tres lados (a, b, c).Para ello, utilice la fC3rmula de HerC3n:
Concepto clave: InclusiC3n de la librerC-a <cmath> y uso de la funciC3n sqrt().
*/

#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

bool Trianfulo_Valido (double LadoA, double LadoB, double LadoC) {
	return (LadoA > 0 && LadoB > 0 && LadoC > 0) &&
	       (LadoA + LadoB > LadoC) && (LadoA + LadoC > LadoB) && (LadoB + LadoC > LadoA);
}
int main() {
	double LadoA, LadoB, LadoC;

	//-----Inicio-----//
	std::cout << "Ingrese los Tres lados (a, b, c): ";
	std::cin >> LadoA >> LadoB >> LadoC;

	//------Proceso-----//
	double s = (LadoA + LadoB + LadoC) / 2.0;
	double radicado = s * (s - LadoA) * (s - LadoB) * (s - LadoC);

	if (radicado < 0 && radicado > -1e-12) {
		radicado = 0.0;
	}

	double area = sqrt(radicado);

	//-----Salida de los datos-----//
	std::cout.setf(ios::fixed);
	std::cout.precision(3);
	std::cout << "Area = " << area << std::endl;

	return 0;
}