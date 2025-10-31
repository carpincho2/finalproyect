#include "auto.h"

Auto::Auto()
	: Vehiculo(), tipoCombustible(""), puertas(0), color(""), transmision(""), estado("") {}

Auto::Auto(const std::string &patente, const std::string &marca, const std::string &modelo,
		   int anio, float km, const std::string &tipoCombustible_, int puertas_,
		   const std::string &color_, const std::string &transmision_, const std::string &estado_)
	: Vehiculo(patente, marca, modelo, anio, km), tipoCombustible(tipoCombustible_),
	  puertas(puertas_), color(color_), transmision(transmision_), estado(estado_) {}

void Auto::mostrarInfo() const {
	Vehiculo::mostrarInfo();
	std::cout << "Tipo combustible: " << tipoCombustible << "\n";
	std::cout << "Puertas: " << puertas << "\n";
	std::cout << "Color: " << color << "\n";
	std::cout << "Transmision: " << transmision << "\n";
	std::cout << "Estado: " << estado << "\n";
}

void Auto::reparar() {
	estado = "Reparado";
}

void Auto::pintar(const std::string &nuevoColor) {
	color = nuevoColor;
}

void Auto::cambiarTransmision(const std::string &nuevaTransmision) {
	transmision = nuevaTransmision;
}

std::string Auto::verificarEstado() const {
	return estado;
}
