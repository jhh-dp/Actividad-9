#include <iostream>

using namespace std;

int main() {

    int n;
    int dp[100];
    cout << "Ingrese numero de escalones: ";
    cin >> n;
    dp[0] = 1;
    dp[1] = 1;

    for(int i = 2; i <= n; i++) {
        dp[i] = dp[i-1] + dp[i-2];
    }
    cout <<"Formas posibles: "<<dp[n]<< endl;
    cout << "Tabla DP: [";

    for(int i = 0; i <= n; i++) {

        cout << dp[i];
        if(i < n)
        cout << ", ";
    }

    cout << "]";

    return 0;
}