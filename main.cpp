#include <iostream>
#include "persona.h"
#include "vehiculo.h"
#include "auto.h"
#include "servicio.h"
#include "taller.h"

int main() {
	Taller taller("Taller Ejemplo", "Calle Falsa 123");

	Persona cliente("Juan Perez", 12345678, "123-4567", "Av. Siempreviva 1", "juan@example.com");
	taller.registrarCliente(cliente);

	Auto a1("ABC123", "Ford", "Fiesta", 2010, 120000.0f, "Nafta", 4, "Rojo", "Manual", "En uso");
	taller.registrarAuto(a1);

	Servicio s1("Cambio de aceite", "2025-10-30", 1500.0f, "Cambio aceite y filtro");
	s1.asignarMecanico(Persona("Carlos Mecánico", 87654321, "999-9999", "Taller 1", "carlos@taller.com"));
	taller.registrarServicio(s1);

	std::cout << "--- Listando autos registrados ---\n";
	taller.listarAutos();

	std::string buscar = "ABC123";
	int idx = taller.buscarAutoPorPatente(buscar);
	if (idx >= 0) {
		std::cout << "Auto con patente " << buscar << " encontrado:\n";
		// mostrar info (reusing method through lista)
		// but we don't have direct access here; demonstrating by listing
		// (taller.listarAutos already shows info)
	} else {
		std::cout << "Auto con patente " << buscar << " no encontrado.\n";
	}

	return 0;
}