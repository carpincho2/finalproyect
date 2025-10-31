#include "vehiculo.h"

Vehiculo::Vehiculo()
	: patente(""), marca(""), modelo(""), anio(0), kilometraje(0.0f) {}

Vehiculo::Vehiculo(const std::string &patente_, const std::string &marca_,
				   const std::string &modelo_, int anio_, float kilometraje_)
	: patente(patente_), marca(marca_), modelo(modelo_), anio(anio_), kilometraje(kilometraje_) {}

void Vehiculo::mostrarInfo() const {
	std::cout << "Patente: " << patente << "\n";
	std::cout << "Marca: " << marca << "\n";
	std::cout << "Modelo: " << modelo << "\n";
	std::cout << "Año: " << anio << "\n";
	std::cout << "Kilometraje: " << kilometraje << "\n";
}

void Vehiculo::actualizarKm(float nuevoKm) {
	if (nuevoKm >= kilometraje)
		kilometraje = nuevoKm;
}

std::string Vehiculo::getPatente() const { return patente; }
std::string Vehiculo::getMarca() const { return marca; }
std::string Vehiculo::getModelo() const { return modelo; }
int Vehiculo::getAnio() const { return anio; }
float Vehiculo::getKilometraje() const { return kilometraje; }
