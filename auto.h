#ifndef AUTO_H
#define AUTO_H

#include "vehiculo.h"
#include <string>
#include <iostream>

class Auto : public Vehiculo {
private:
	std::string tipoCombustible;
	int puertas;
	std::string color;
	std::string transmision;
	std::string estado;
public:
	Auto();
	Auto(const std::string &patente, const std::string &marca, const std::string &modelo,
		 int anio, float km, const std::string &tipoCombustible, int puertas,
		 const std::string &color, const std::string &transmision, const std::string &estado);

	void mostrarInfo() const override;
	void reparar();
	void pintar(const std::string &nuevoColor);
	void cambiarTransmision(const std::string &nuevaTransmision);
	std::string verificarEstado() const;
};

#endif