#ifndef VEHICULO_H
#define VEHICULO_H

#include <string>
#include <iostream>

class Vehiculo {
protected:
	std::string patente;
	std::string marca;
	std::string modelo;
	int anio;
	float kilometraje;
public:
	Vehiculo();
	Vehiculo(const std::string &patente, const std::string &marca,
			 const std::string &modelo, int anio, float kilometraje);

	virtual void mostrarInfo() const;
	void actualizarKm(float nuevoKm);

	std::string getPatente() const;
	std::string getMarca() const;
	std::string getModelo() const;
	int getAnio() const;
	float getKilometraje() const;
	virtual ~Vehiculo() = default;
};

#endif