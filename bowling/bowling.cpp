#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <stdio.h>
#include <stdlib.h>
#include <cstdlib>
#include <ctime>
#include <math.h>

int main()
{
	srand(time(NULL));
	char j1[100];
	char j2[100];
	int i;
	int resultatG;

	//introduction
	printf("bienvenue au bowling ! \n");
	printf("veillez saisir le nom du joueur 1 : \n");
	scanf("%s", j1);
	printf("Bienvenue %s, veuiller saisir le nom du joueur 2 : \n", j1);
	scanf("%s", j2);
	printf("%s,", j1);
	printf(" %s, etes-vous pret a jouer ? (oui = 1 / non = 0) \n", j2);
	scanf("%d", &i);

	
		//verifier si ont veut jouer		
		if (i == 1) {

			//boucle for
			for (int x = 0; x < 10; x++) {


			printf("\nvous lancer la boulle... \n");
			int nombreA = rand() % 11;


			// une seule quille
			if (nombreA == 1) {
				printf("%d, quille tombee... c'est mieux que rien ! \n", nombreA);
				printf("vous lancer la boulle une deuxieme fois.. \n");
				int max = 10 - nombreA;
				int nombreB = rand() % (max + 1);
				int resultat = nombreA + nombreB;
				if (nombreB == 1) {
					printf("%d quille est tombee, c'est deja ca ! \n", nombreB);
					if (resultat == 10) {
						printf("SPARE !! bravo a vous ! \n");
					}
				}
				else if (nombreB == 0) {
					printf("%d quilles sont tombees... une prochaine fois !! \n");
					if (resultat == 10) {
						printf("SPARE !! bravo a vous ! \n");
					}
				}
				else if (nombreB > 1) {
					printf("bravo ! %d quilles sont tombees \n", nombreB);
					if (resultat == 10) {
						printf("SPARE !! bravo a vous ! \n");
					}
				}
				printf("tu as fait tombee %d quilles !\n", resultat);
			}

			// 2 -> 9 quilles tombées
			else if (nombreA > 1 && nombreA < 10) {
				printf("%d quilles sont tombees, bien jouer ! \n", nombreA);
				printf("vous lancer la boulle une deuxieme fois.. \n");
				int max = 10 - nombreA;
				int nombreB = rand() % (max + 1);
				int resultat = nombreA + nombreB;
				if (nombreB == 1) {
					printf("%d quille est tombee, c'est deja ca ! \n", nombreB);
					if (resultat == 10) {
						printf("SPARE !! bravo a vous ! \n");
					}
				}
				else if (nombreB == 0) {
					printf("%d quilles sont tombees... une prochaine fois !! \n");
					if (resultat == 10) {
						printf("SPARE !! bravo a vous ! \n");
					}
				}
				else if (nombreB > 1) {
					printf("bravo ! %d quilles sont tombees \n", nombreB);
					if (resultat == 10) {
						printf("SPARE !! bravo a vous ! \n");
					}
				}
				printf("tu as fait tombee %d quilles !\n", resultat);
			}else if (nombreA == 0) {
				printf("%d, quilles sont tombees... \n", nombreA);
				printf("vous lancer la boulle une deuxieme fois.. \n");
				int max = 10 - nombreA;
				int nombreB = rand() % (max + 1);
				int resultat = nombreA + nombreB;
				if (nombreB == 1) {
					printf("%d quille est tombee, c'est deja ca ! \n", nombreB);
					if (resultat == 10) {
						printf("SPARE !! bravo a vous ! \n");
					}
				}
				else if (nombreB == 0) {
					printf("%d quilles sont tombees... une prochaine fois !! \n");
					if (resultat == 10) {
						printf("SPARE !! bravo a vous ! \n");
					}
				}
				else if (nombreB > 1) {
					printf("bravo ! %d quilles sont tombees \n", nombreB);
					if (resultat == 10) {
						printf("SPARE !! bravo a vous ! \n");
					}
				}
				printf("tu as fait tombee %d quilles !\n", resultat);
			}

			// strike, 10 quilles tombées
			else if (nombreA == 10) {
				printf("STRIKE !! les %d quilles sont tombees ! \n", nombreA);
			}
		}//fin boucle for



	}// fin du jouer

	//pas jouer
	else if (i == 0) {
		printf("a bientot !! \n");
	}
	return 0;
}