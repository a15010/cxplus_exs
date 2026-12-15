#include <iostream>
#include <list>
using namespace std;

list<string> comidaEscolhida = {};

void menu() {
    cout << "---MENU RESTAURANTE---\n";
    cout << "1. Novo Pedido\n";
    cout << "2. Pedido Satisfeito\n";
    cout << "3. Vizualizar lista\n";
    cout << "4. Fechar\n";
} 

void menucomida() {
    int op;
    do {
        cout << "\n\n\n---ESCOLHA A SUA COMIDA---";
        cout << "\n1. Bacalhau à Brás\n";
        cout << "2. Cozido à Portuguesa\n";
        cout << "3. Arroz de Pato\n";
        cout << "4. Caldo Verde\n";
        cout << "5. Francesinha\n";
        cout << "6. Francesinha\n";
        cin >> op;
        switch (op) {
            case 1:
                comidaEscolhida.push_back("Bacalhau à Brás");
                break;

            case 2:
                comidaEscolhida.push_back("Cozido à Portuguesa");

            case 3:
                comidaEscolhida.push_back("Arroz de Pato");

            case 4:
                comidaEscolhida.push_back("Caldo Verde");

            case 5:
                comidaEscolhida.push_back("Francesinha");

            case 6:
                cout << "A VOLTAR";

            default:
                cout << "Opcao invalida! Volta a tentar!";
        }
    } while (op==6);    
}

int main () {
    int opcao;
    do {
        menu();
        cin >> opcao;
        switch (opcao) {
            case 1:
                menucomida();
                
            case 2:
                comidaEscolhida.pop_front();
               

            case 3:
                cout << "Escolheste a opcao 3";
                break;

            case 4:
                break;

            default:
                cout << "Opcao invalida! Volta a tentar!";
                break;
        }
        return 0;
    } while ( opcao==4);
}
