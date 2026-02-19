#include "Elemento.h" 

Elemento::Elemento(std::string nombre): _nombre(nombre), _siguiente(nullptr)
{
}


Elemento* Elemento::getSiguiente()
{
	return _siguiente;
}

std::string Elemento::getNombre()
{
	return _nombre;
}


void Elemento::setSiguiente(Elemento* elemento)
{
	_siguiente = elemento;
}

