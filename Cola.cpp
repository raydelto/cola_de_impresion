#include "Cola.h"

Cola::Cola():_primer(nullptr), _ultimo(nullptr)
{}

void Cola::agregar(Elemento* elemento)
{
	if(!_primer)
	{
		_primer = elemento;
	}
	else
	{
		_ultimo->setSiguiente(elemento);
		_ultimo = elemento;
	}

	_ultimo = elemento;
}

Elemento* Cola::extraer()
{
	if(_primer)
	{
		Elemento* retorno = _primer;
		_primer = _primer->getSiguiente();
		return retorno;
	}
	return nullptr;
}

