#include <iostream>
#include <fstream>
#include <climits>
#include "utilities.h"

using namespace std;

/****************************************/
/* Objectif : Calcul des plus court chemins entre 
toutes les paires de sommets
*****************************************
- A : Matrice des distances
- D : Matrice des plus courts chemins
- n : nombre de sommets
/****************************************/
void floydwarshall(int A[][N], int D[][N], int n)
{
	//initialisation du tableau D
	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < n; j++)
		{
			if (j == i) {D[i][j] = 0;}
			else if (A[i][j] != 0  || (A[i][j] == 0 && i != j)) {D[i][j] = A[i][j];}
			else {D[i][j] = INT_MAX;}
		}
	}

	for(int k = 0; k < n; k++)
	{
		for(int i = 0; i < n; i++)
		{
			for(int j = 0; j < n; j++)
			{
				if (D[i][k] != INT_MAX && D[k][j] != INT_MAX && D[i][j] > D[i][k] + D[k][j]) {D[i][j] = D[i][k] + D[k][j];}
			}
		}
	}
}

/****************************************/
/* Objectif : Calcul de la valeur optimale du problèmes
des hotels
*****************************************
- d : tableau des distances à l'origine
- n : nombre d'hotels
/****************************************/
int hotels(int d[], int n)
{
    int f[N];
    f[0] = 0;

    for (int j = 1; j <= n; ++j)
    {
        f[j] = INT_MAX;
        for (int i = 0; i < j; ++i)
        {
            int penalty = 200 - (d[j] - d[i]);
            penalty = penalty * penalty;

            if (f[i] + penalty < f[j])
            {
                f[j] = f[i] + penalty;
            }
        }
    }

    return f[n];
}
