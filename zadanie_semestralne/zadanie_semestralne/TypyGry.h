#pragma once

enum tryb
{
	wstawianie_pionkow = 1,
	przesuwanie_pionkow = 2,
};

enum pole
{
	nie_istnieje = -1,
	puste_pole = 0,
	pole_gracza_1 = 1,
	pole_gracza_2 = 2
};

enum operacja
{
	RUCH = 0,
	BLAD_WCZYTANIU_RUCHU = -1,
	KOMPLETNY_NONSENS = -2,
	ZAPISZ_GRE = 2,
	WCZYTAJ_GRE = 3,
};
