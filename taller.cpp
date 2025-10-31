#include "taller.h"
#include <iostream>

Taller::Taller() : nombre(""), direccion("") {}

Taller::Taller(const std::string &nombre_, const std::string &direccion_)
	: nombre(nombre_), direccion(direccion_) {}

void Taller::registrarAuto(const Auto &a) {
	listaAutos.push_back(a);
}

void Taller::registrarCliente(const Persona &p) {
	listaClientes.push_back(p);
}

void Taller::registrarServicio(const Servicio &s) {
	listaServicios.push_back(s);
}

int Taller::buscarAutoPorPatente(const std::string &patente) const {
	for (size_t i = 0; i < listaAutos.size(); ++i) {
		if (listaAutos[i].getPatente() == patente)
			return static_cast<int>(i);
	}
	return -1;
}

void Taller::listarAutos() const {
	std::cout << "Lista de autos (" << listaAutos.size() << "):\n";
	for (const auto &a : listaAutos) {
		a.mostrarInfo();
		std::cout << "---------------------\n";
	}
}