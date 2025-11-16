#include <iostream>
using namespace std;

int main() {
    int N, M, T, P;

    cin >> N >> M;
    if (N < 2 || N > 10 || M < 1 || M > 20){
        return 1;
    }

    cin >> T;
    if (T < 1){
        return 1;
    }

    cin >> P;
    if (P < 1){
        return 1;
    }

    int bridges[11][11] = {0};

    for(int i = 0; i < M; i++) {
        int U, V;
        cin >> U >> V;

        if(U < 1 || U > N || V < 1 || V > N || U == V) {
            return 1;
        }

        bridges[U][V] += 1;
        bridges[V][U] += 1;
    }

    int imparCounter = 0;
    for (int i = 1; i <= N; i++){
        int grado = 0;
        for (int j = 1; j <= N; j++){
            grado += bridges[i][j];
        }
        if (grado % 2 != 0){
            imparCounter++;
        }
    }

    if (imparCounter == 0){
        cout << "No es necesario hacer cambios." << endl;
    }   else {
        int bridgeConstruction = imparCounter / 2;
        int timeRequired = bridgeConstruction * P;

        if (timeRequired <= T){
            cout << "Es posible modificar la ciudad." << endl;
        }   else {
            cout << "Debo presentar mi renuncia." << endl;
            }
        }

    return 0;
}