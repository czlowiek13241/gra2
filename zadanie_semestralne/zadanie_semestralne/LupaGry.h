#pragma once

#include "DaneGry.h"
#include "Gracze.h"
#include "Plansza.h"

class LupaGry
{
	Gracze gracz_1;
	Gracze gracz_2;
	Plansza* plansza = nullptr;
	DaneGry* dane_gry = nullptr;

public:
	//LupaGry(Gracze gracz_1, Gracze gracz_2);
	static operacja przetworzenie_polecenie_gracza(int pozycja[2]);
	//void ZagranieRuchu(Gracze gracz, int tryb);
	static void pozycja_uzytkownika_na_realna_pozycje(int x, int y, int dane[2]);
};
