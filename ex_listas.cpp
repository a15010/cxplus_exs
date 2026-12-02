#include <iostream>
#include <list>
using namespace std;

int main() {
    int mult = 1;
    int a;
    list<int> cars;

    cout << "Diz-me um numero: ";
    cin >> a;
    for (int i = 1; i <= a; i++) {
        cars.push_front(i);
    }
        for (int num :cars) {
        mult *= num;
        }
    cout << "\nA multiplicacao e " << mult;
    return 0;
}