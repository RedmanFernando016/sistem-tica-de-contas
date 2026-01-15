#include <iostream> 
#include <vector>
#include <locale.h>
#include <windows.h>
#include "usuario.h"
using namespace std;

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "pt_BR.UTF-8");

    vector<conta> contas;
    string nome, senha;
    int opcao;

    do{
        cout << "Sistema de contas\n";
        cout << "1 - cadastrar\n";
        cout << "2 - entrar\n"; 
        cout << "3 - sair\n";
        cout << "--------------------\n";
        cin >> opcao;

        switch(opcao){
            case 1: 
                cadastro(contas, nome, senha);
                break;
            case 2:
                login(contas, nome, senha);
                break;
            case 3:
                cout << "Saindo do sistema...\n";
                break;
            default:
                cout << "Opcao invalida! Tente novamente.\n";
                break;
        }

    } while (opcao != 3);

    return 0;
}
