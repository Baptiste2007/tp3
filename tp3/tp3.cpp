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


// fonction qui retourne un temps
struct temps temp(int total_seconde) {

	int c_heure = C_heure(total_seconde);
	int c_minute = C_minute(total_seconde);
	int c_seconde = C_Seconde(total_seconde);


	struct temps resultat;
	resultat.heure = c_heure;
	resultat.minute = c_minute;
	resultat.seconde = c_seconde;

	return resultat;

}


// AFFICHER L'HEURE 
void heure(int total_seconde) {
	
	printf("Heure (H/M/S) : %d/%d/%d \n", C_heure(total_seconde), C_minute(total_seconde), C_Seconde(total_seconde));
	

}


int main()
{
	
	temps h1;
	temps h2;
	

	int choix = 0;
	while (true) {

		printf("Convertir des seconde en heure (1) ou Convertir une heure en seconde (2) ou Quitter (3) : ");
		scanf_s("%d", &choix);

		if (choix == 1) {
            printf("Taper le nombre de seconde a convertir en heure :");
			scanf_s("%d", &h2.seconde);
			int c_heure = C_heure(h2.seconde);
			int c_minute = C_minute(h2.seconde);
			int c_seconde = C_Seconde(h2.seconde);
			heure(h2.seconde);
			printf("affichage de la fonction qui retourne un temps :  %d/%d/%d \n ", temp(h2.seconde).heure, temp(h2.seconde).minute, temp(h2.seconde).seconde);
			
			
		}
		else if (choix == 2) {
			printf("Tape une heure a convertir en seconde (H/M/S) : ");
			scanf_s("%d/%d/%d", &h1.heure, &h1.minute, &h1.seconde);
			int total = totalseconde(h1);
			printf("Seconde total de l'heure taper : %d\n", total);
		}
		else if (choix == 3) {
			break;
		}



	}


}




