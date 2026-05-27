#include "Gracze.h"
#include "DaneGry.h"

Gracze::Gracze(int index, DaneGry* dane_gry)
{
	this->index = index;
	this->dane_gry = dane_gry;
	pole_gracza = index == 0 ? pole_gracza_1 : pole_gracza_2;
}

Gracze::Gracze(int index, DaneGry* dane_gry, std::string nazwa_gracza)
{
	this->index = index;
	this->dane_gry = dane_gry;
	this->nazwa_gracza = nazwa_gracza;
	pole_gracza = index == 0 ? pole_gracza_1 : pole_gracza_2;
}
