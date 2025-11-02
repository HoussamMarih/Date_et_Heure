#include "DateHeure.h"

DateHeure::DateHeure(int j, int mo, int a, int h, int mi, int s):Heure(h, mi, s)
{
	if (j > 0 && j <= 31) {
		this->jour = j;
	}
	else {
		this->jour = 0;
	}
	if (mo > 0 && mo <= 12) {
		this->mois = mo;
	}
	else {
		this->mois = 0;
	}
	if (a > 0) {
		this->année = a;
	}
	else {
		this->année = 0;
	}
}

void DateHeure::afficher() const
{
	cout << this->jour << "/" << this->mois << "/" << this->année << endl;
	Heure::afficher();
}

bool DateHeure::operator>(const DateHeure& d) const
{
	if (this->année > d.année) return true;
	if (this->année < d.année) return false;
	if (this->mois > d.mois) return true;
	if (this->mois < d.mois) return false;
	if (this->jour > d.jour) return true;
	if (this->jour < d.jour) return false;
	Heure::operator>(d);

}