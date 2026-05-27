#pragma once

#include "TypyGry.h"

class DaneGry
{
public:
	unsigned int ilosc_bialych = 9;
	unsigned int ilosc_czarnych = 9;
	pole ruch_gracza = pole::pole_gracza_1;
	tryb tryb_gry = wstawianie_pionkow; 
	void zabranie_pionkow();
	void dodatnie_pionkow();
};
