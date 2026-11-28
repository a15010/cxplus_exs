#include <iostream>
using namespace std;

int main() {
    int nums[10000];
    int j = -1, soma = 0;
    do {
        cout << "Diz-me um numero:\n";
        cin >> nums[j+1];
        soma = soma + nums[j+1];
    } while (nums[j+1] != 0);

    cout << "A soma dos numeros e: " << soma << ".\n";
    return 0;
}