#include <iostream>
#include <list>
using namespace std;

int listas(int inicio,int fim) {
    int soma = 0;
    bool j=true;
    list<int> numeros;
    if (inicio>0 && fim>0 ) {
        for (int i = inicio; i <=fim; i++) {
                j=true;
                numeros.push_front(j);
                cout << " " << i;
                soma = soma + i;
                j=false; 
                if (j=true) {
                    soma=soma+j;
                } else if (j=false) {
                    soma=soma+0;
                } 
        }   
        cout << ", é ";                     }                
    return soma;
}                            

int main() {
    int a,b;
    cout << "Diz-me um numero:\n";
    cin >> a;
    cout << "Diz-me outro numero:\n";
    cin >> b;
    // cout << listas(a,b) << "\n";
    cout << "A soma dos numeros intermitentes: " << listas(a,b) << ".";
    return 0;
}