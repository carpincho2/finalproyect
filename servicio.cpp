#include "servicio.h"

Servicio::Servicio()
	: tipoServicio(""), fecha(""), costo(0.0f), descripcion(""), mecanico() {}

Servicio::Servicio(const std::string &tipo, const std::string &fecha_, float costo_,
				   const std::string &descripcion_)
	: tipoServicio(tipo), fecha(fecha_), costo(costo_), descripcion(descripcion_), mecanico() {}

void Servicio::mostrarServicio() const {
	std::cout << "Servicio: " << tipoServicio << "\n";
	std::cout << "Fecha: " << fecha << "\n";
	std::cout << "Costo: " << costo << "\n";
	std::cout << "Descripcion: " << descripcion << "\n";
	std::cout << "Mecanico: " << mecanico.getNombre() << "\n";
}

float Servicio::calcularCosto() const { return costo; }

void Servicio::asignarMecanico(const Persona &m) { mecanico = m; }

std::string Servicio::getTipo() const { return tipoServicio; }
float Servicio::getCosto() const { return costo; }
