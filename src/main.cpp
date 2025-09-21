#include <iostream>
#include "utilities.h"

using namespace std;

int main() {
	cout<<"okokokoko"<<endl;
    // Test pour hotels()
    int d[] = {0, 190, 320, 360, 470, 500};
    int n = 5; // nombre de déplacements (0 -> 5)
	cout<<"okokokoko"<<endl;
    int penalty = hotels(d, n);
	cout<<"okokokoko"<<endl;
    cout << "Pénalité minimale pour le voyage : " << penalty << endl;

    // Test pour floydwarshall()
    const int N = 4;
    int A[N][N] = {
        {0, 5, 0, 10},
        {0, 0, 3, 0},
        {0, 0, 0, 1},
        {0, 0, 0, 0}
    };
    int D[4][4];

    floydwarshall(A, D, N);

    cout << "Matrice des plus courts chemins :" << endl;
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (D[i][j] == 1000000)
                cout << "INF ";
            else
                cout << D[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
