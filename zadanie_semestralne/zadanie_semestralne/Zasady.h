#pragma once

#include "DaneGry.h"
#include "Gracze.h"
#include "Plansza.h"

class Zasady
{
	Plansza* plansza = nullptr;
	Gracze* grasz_1 = nullptr;
	Gracze* grasz_2 = nullptr;
	DaneGry* dane_gry = nullptr;
	tryb tryb_gry = wstawianie_pionkow;

public:
	void przeprowadzenie_ruchu(int pozycja[2]);
	Zasady(Gracze* grasz_1, Gracze* grasz_2, Plansza* plansza, DaneGry* dane_gry);
	bool mlynek(int x, int y);
	bool sprawdz_dla_x(int x, int y);
	bool sprawdz_dla_y(int x, int y);


};
