#pragma once

#include "Elemento.h"

class Cola
{
	public:
		Cola();
		void agregar(Elemento* elemento);
		Elemento* extraer();
	private:
		Elemento* _primer;
		Elemento* _ultimo;
};

