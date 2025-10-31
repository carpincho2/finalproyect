#include "persona.h"

Persona::Persona()
	: nombre(""), telefono(""), direccion(""), email(""), dni(0) {}

Persona::Persona(const std::string &nombre_, int dni_, const std::string &telefono_,
				 const std::string &direccion_, const std::string &email_)
	: nombre(nombre_), telefono(telefono_), direccion(direccion_), email(email_), dni(dni_) {}

std::string Persona::getNombre() const { return nombre; }
int Persona::getDni() const { return dni; }
std::string Persona::getTelefono() const { return telefono; }
std::string Persona::getDireccion() const { return direccion; }
std::string Persona::getEmail() const { return email; }

void Persona::setTelefono(const std::string &tel) { telefono = tel; }
void Persona::setDireccion(const std::string &dir) { direccion = dir; }

void Persona::mostrarDatos() const {
	std::cout << "Nombre: " << nombre << "\n";
	std::cout << "DNI: " << dni << "\n";
	std::cout << "Telefono: " << telefono << "\n";
	std::cout << "Direccion: " << direccion << "\n";
	std::cout << "Email: " << email << "\n";
}
