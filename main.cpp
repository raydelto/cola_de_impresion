#include <iostream>
#include "Cola.h"

int main()
{
	Elemento doc1("Documento 1");
	Elemento doc2("Documento 2");
	Elemento doc3("Documento 3");
	Cola cola;
	cola.agregar(&doc1);
	cola.agregar(&doc2);
	cola.agregar(&doc3);

	Elemento* i = cola.extraer();

	while(i)
	{
		std::cout << i->getNombre() << std::endl;
		i = cola.extraer();
	}
}
