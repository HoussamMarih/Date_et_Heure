#include "Heure.h"
#include "DateHeure.h"

Heure::Heure(int h, int m, int s)
{
	if (h >= 0 && h <= 23) {
		this->heure = h;
	}
	else {
		this->heure = 0;
	}
	if (m >= 0 && h <= 59) {
		this->minute = m;
	}
	else {
		this->minute = 0;
	}
	if (s >= 0 && s <= 59) {
		this->seconde = s;
	}
	else {
		this->seconde = 0;
	}
}

void Heure::afficher() const
{
	cout << this->heure << ":" << this->minute << ":" << this->seconde << endl;
}

bool Heure::operator>(const Heure& h) const
{
	if (this->heure > h.heure) return true;
	if (this->heure < h.heure) return false;
	if (this->minute > h.minute) return true;
	if (this->minute < h.minute) return false;
	if (this->seconde > h.seconde) return true;
	if (this->seconde < h.seconde) return false;
}
