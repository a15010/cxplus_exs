#include <iostream>
#include <list>
#include <string>
using namespace std;

list<string> comidaEscolhida = {};

void menu() {
    cout << "\n---MENU RESTAURANTE---\n";
    cout << "1. Novo Pedido\n";
    cout << "2. Pedido Satisfeito\n";
    cout << "3. Vizualizar lista\n";
    cout << "4. Fechar\n";
}

void menucomida() {
    int op;
    do {
        cout << "\n\n---ESCOLHA A SUA COMIDA---";
        cout << "\n1. Bacalhau à Brás\n";
        cout << "2. Cozido à Portuguesa\n";
        cout << "3. Arroz de Pato\n";
        cout << "4. Caldo Verde\n";
        cout << "5. Francesinha\n";
        cout << "6. Voltar\n";
        cout << "OPCAO:\n";
        cin >> op;
        switch (op) {
            case 1:
                comidaEscolhida.push_back("Bacalhau à Brás");
                break;

            case 2:
                comidaEscolhida.push_back("Cozido à Portuguesa");
                break;

            case 3:
                comidaEscolhida.push_back("Arroz de Pato");
                break;

            case 4:
                comidaEscolhida.push_back("Caldo Verde");
                break;

            case 5:
                comidaEscolhida.push_back("Francesinha");
                break;

            case 6:
                break;

            default:
                cout << "Usa as opçoes dadas !\n";
                break;
        }
    } while (op > 6);
}

int main() {
    int opcao;
    do {
        menu();
        cout << "OPCAO:\n";
        cin >> opcao;
        switch (opcao) {
            case 1:
                menucomida();
                break;

            case 2:
                if (comidaEscolhida.empty()) {
                    cout << "Nao ha pedidos!\n";
                } else {
                    cout << "Pedido pronto: " << comidaEscolhida.front() << "\n";
                    comidaEscolhida.pop_front();
                }
                break;

            case 3:
                cout << "\n---LISTA DE PEDIDOS---\n";
                if (comidaEscolhida.empty()) {
                    cout << "VAZIA\n";
                }
                for (string prato : comidaEscolhida) {
                    cout << prato << "\n";
                }
                cout << "\n\n";
                break;

            case 4:
                break;

            default:
                cout << "Usa as opçoes dadas !\n";
                break;
        }
    } while (opcao != 4);
    return 0;
}