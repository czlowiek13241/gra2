
#pragma once
#include <string>
#include "DaneGry.h"

class Gracze
{
	int index = 0;
	std::string nazwa_gracza = "Anonymous";

public:
	DaneGry* dane_gry = nullptr;
	Gracze(int index, DaneGry* dane_gry);
	Gracze(int index, DaneGry* dane_gry, std::string nazwa_gracza);
	pole pole_gracza = pole_gracza_1;
};

class Komputer
{
};
