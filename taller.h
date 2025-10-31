#ifndef TALLER_H
#define TALLER_H

#include <string>
#include <vector>
#include <optional>
#include "auto.h"
#include "persona.h"
#include "servicio.h"

class Taller {
private:
	std::string nombre;
	std::string direccion;
	std::vector<Auto> listaAutos;
	std::vector<Persona> listaClientes;
	std::vector<Servicio> listaServicios;
public:
	Taller();
	Taller(const std::string &nombre, const std::string &direccion);

	void registrarAuto(const Auto &a);
	void registrarCliente(const Persona &p);
	void registrarServicio(const Servicio &s);

	// devuelve indice o -1 si no encontrado
	int buscarAutoPorPatente(const std::string &patente) const;
	void listarAutos() const;
};

#endif