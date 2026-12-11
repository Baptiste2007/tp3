#include <stdio.h>
// Ma structure :
struct temps {
	int heure;
	int minute;
	int seconde;
};

// FONCTION POUR CONNAITRE LES SECONDE TOTALE
int totalseconde(temps h1) {

	int total_seconde = (h1.heure * 3600) + (h1.minute * 60) + h1.seconde;

	return total_seconde;
}

// FONCTION POUR CONNAITRE LE NOMBRE D'HEURE
int C_heure(int total_seconde) {

	return total_seconde / 3600;
}

// FONCTION POUR CONNAITRE LE NOMBRE DE MINUTE
int C_minute(int total_seconde) {

	return total_seconde % 3600 / 60 ;
	
}

// FONTION POUR CONNAITRE LE NOMBRE DE SECONDE
int C_Seconde(int total_seconde) {
 
	return total_seconde % 3600 % 60;

}

void heure(int total_seconde) {

	printf("Heure : %dh%d \n",C_heure(total_seconde),C_minute(total_seconde));

}


int main()
{
	temps h1;
	
	h1.heure = 1;
	h1.minute = 2;
	h1.seconde = 30;

	int total = totalseconde(h1);
	int c_heure = C_heure(total);
	int c_minute = C_minute(total);
	int c_seconde = C_Seconde(total);

	printf("Seconde total : %d\n", total);
	printf("Heure : %d\n", c_heure);
	printf("Minute : %d\n", c_minute);
	printf("Seconde : %d\n", c_seconde);
	heure(total);


}


