#include <iostream>

using namespace std;

int main() {

    int n;
    int monedas[100];
    cout << "Cantidad de tipos de monedas: ";
    cin >> n;
    cout << "Ingrese las monedas:" << endl;

    for(int i = 0; i < n; i++) {
	cout << "Ingrese la moneda:"<< i+1 << endl;
        cin >> monedas[i];
    }
    int cantidad;
    cout << "Ingrese cantidad objetivo: ";
    cin >> cantidad;

    int dp[1000];
    int usada[1000];

    for(int i = 0; i <= cantidad; i++) {
        dp[i] = 9999;
        usada[i] = -1;
    }

    dp[0] = 0;

    for(int i = 1; i <= cantidad; i++) {

        for(int j = 0; j < n; j++) {

            if(i >= monedas[j]) {

                if(dp[i - monedas[j]] + 1 < dp[i]) {

                    dp[i] = dp[i - monedas[j]] + 1;
                    usada[i] = monedas[j];
                }
            }
        }
    }

    cout << "Cantidad minima de monedas: ";
    cout << dp[cantidad] << endl;
    cout << "Combinacion: ";

    int actual = cantidad;

    while(actual > 0) {
        cout << usada[actual];
        actual = actual - usada[actual];
        if(actual > 0)
        cout << " + ";
    }
    cout << endl;
    cout << "Tabla DP: [";

    for(int i = 0; i <= cantidad; i++) {
        cout << dp[i];

        if(i < cantidad)
            cout << ", ";
    }
    cout << "]";

    return 0;
}