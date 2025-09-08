#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nombre;
printf ("enter un nombre : ");
scanf ("%d",&nombre);
int tableau [nombre];
for (int i=0 ; i<nombre ; i++){
    printf ("entre la valeur %d : ",i+1);
    scanf ("%d",&tableau[i]);
}
int i = 0;
  while (i < nombre ){
          printf (" %d  ",tableau[i]);
 i++;
  }
    return 0;
}
