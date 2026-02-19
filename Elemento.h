#pragma once

#include <string>

class Elemento
{
	public:
		Elemento(std::string nombre);
		void setSiguiente(Elemento* elemento);
		Elemento* getSiguiente();
		std::string getNombre();
	private:
		std::string _nombre;
		Elemento* _siguiente;
};

