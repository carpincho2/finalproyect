#ifndef SERVICIO_H
#define SERVICIO_H

#include <string>
#include <iostream>
#include "persona.h"

class Servicio {
private:
	std::string tipoServicio;
	std::string fecha;
	float costo;
	std::string descripcion;
	Persona mecanico;
public:
	Servicio();
	Servicio(const std::string &tipo, const std::string &fecha, float costo,
			 const std::string &descripcion);

	void mostrarServicio() const;
	float calcularCosto() const;
	void asignarMecanico(const Persona &m);
	std::string getTipo() const;
	float getCosto() const;
};

#endif