#ifndef PERSONA_H
#define PERSONA_H

#include <string>
#include <iostream>

class Persona {
private:
	std::string nombre;
	std::string telefono;
	std::string direccion;
	std::string email;
	int dni;
public:
	Persona();
	Persona(const std::string &nombre, int dni, const std::string &telefono,
			const std::string &direccion, const std::string &email);

	// getters
	std::string getNombre() const;
	int getDni() const;
	std::string getTelefono() const;
	std::string getDireccion() const;
	std::string getEmail() const;

	// setters
	void setTelefono(const std::string &tel);
	void setDireccion(const std::string &dir);

	void mostrarDatos() const;
};

#endif