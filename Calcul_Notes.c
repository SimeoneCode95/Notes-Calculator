/*But: Générateur de note pour l'intra, les travaux pratiques et l'examen finale*/
/*Date: 27 janvier 2023*/
/*Auteur: Simeone Stellato*/

#include <stdio.h>


int main(void)
{
	int intra;
	int final;
	int tp;
	float moyPond;
	int note;
	float const BAREME_INTRA = 0.25;
	float const BAREME_FINALE = 0.35;
	float const BAREME_TP = 1 - BAREME_INTRA - BAREME_FINALE;
	int NOTE_A_PLUS = 90;
	int NOTE_A = 85;
	int NOTE_A_MOINS = 80;
	int globale;
	char lettre;
	char signe;
	
	
	/*Demande d'entrée*/
	printf("\nEntre ta note obtenu dans a intra: ");
	scanf("%f", &intra);
	
	printf("\nEntre ta note obtenu a lexamen finale: ");
    scanf("%f", &final);
	
	printf("\nEntre ta note obtenu dans tes travaux pratiques: ");
	scanf("%f", &tp);
	
	/*Traitement*/
	moyPond = (intra * BAREME_INTRA + final * BAREME_FINALE) / 0.60;
	
    globale = BAREME_INTRA * intra + BAREME_FINALE * final + BAREME_TP * tp;
    
    if( moyPond < 40 && tp > 50){
     tp = 50;
	}
	
	 if(globale >= 35)
	{
	  lettre = 'F';
	  signe = ' '; 
	  printf("Ta note est F");
	}
	else if(globale >= 50) 
	{
	  lettre = 'E';
	  signe = ' ';
	  printf("Ta note est E");
	}
	else if(globale >= 54)
	{
      lettre = 'D';	
      signe = ' ';
      printf("Ta note est D");
	}
	else if(globale >= 57)
    {
	  lettre = 'D';
	  signe = '+';	
	  printf("Ta note est D+");
	}
	else if(globale >= 60)
	{
	  lettre = 'C';
	  signe = '-'; 	
	  printf("Ta note est C-");
	}
	else if(globale > 65)
	{
	  lettre = 'C';
	   signe = ' ';	
	  printf("Ta note est C");
	}
	else if(globale > 70)
	{
	  lettre = 'C';
	  signe = '+';
	  printf("Ta note est C+");
	}
	else if(globale > 73)
    {
	  lettre = 'B';
	  signe = '-';	
	  printf("Ta note est B-");
	}	
	else if(globale > 77)
	{
	  lettre = 'B';	
	  printf("Ta note est B"); 
	}
	else if(globale > 80)
	{
	  lettre = 'B';
	  signe = '+';	
	  printf("Ta note est B+");
	}
	else if(globale > NOTE_A_MOINS)
	{
	  lettre = 'A';
	  signe = '-';	
	  printf("Ta note est A-");
	}	
	else if(globale > NOTE_A)
	{
	  lettre = 'A';	
	  printf("Ta note est A");	
	}
    else if(globale > NOTE_A_PLUS) 
	{
	  lettre = 'A';	
	  signe = '+'; 
	  printf("Ta note est A+");	
	}
	
	printf("%c%c", lettre, signe);
   	  return 0;	
}

/*Résultat*/
Entre ta note obtenu dans a intra: 80

Entre ta note obtenu a lexamen finale: 82.60

Entre ta note obtenu dans tes travaux pratiques: 94.60
Ta note est A
--------------------------------
Process exited after 19.96 seconds with return value 0
Press any key to continue . . .



