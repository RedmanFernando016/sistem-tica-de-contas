#include "usuario.h"
#include <locale.h>
#include <limits>
#include <windows.h>
using namespace std; 

void cadastro(vector<conta> &contas, string &nome, string &senha){
    bool duplicidade = false;
    int confirmacao;
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    cout << "\n______Sistema de cadastro______\n" << endl;


    if(contas.size() == 0){

        do{
            cout << "Digite um nome de usuário para cadastro: \n";
            if(cin.peek() == '\n') cin.ignore();
            getline(cin, nome);
            cout << "Confirma esse nome? 1 - SIM | 2 - NÃO  --> " << nome << endl;
            cin >> confirmacao;
        } while(confirmacao == 2);

        do{
            cout << "Digite a senha para cadastro: \n";
            if(cin.peek() == '\n') cin.ignore();
            getline(cin, senha);
            cout << "Confirma essa senha? 1 - SIM | 2 - NÃO  --> " << senha << endl;
            cin >> confirmacao;
        } while(confirmacao == 2);

        cout << "Cadastro realizado com sucesso! " << endl;
        contas.push_back({nome, senha});
        return;
    }


    do{
        duplicidade = false; 
        
        cout << "Digite um nome de usuário: \n";
        if(cin.peek() == '\n') cin.ignore();
        getline(cin, nome);

        for(int i = 0; i < contas.size(); i++){ 
            if(nome == contas[i].nome){
                duplicidade = true;
                break; 
            }
        }

        if(duplicidade == true){  
            cout << "\nNome já utilizado por outro usuário! \n";
            cout << "Deseja escolher outro nome? 1 - SIM | 2 - NÃO \n";
            cin >> confirmacao;
        }
    } while(duplicidade == true);

    do{
        cout << "\nDigite a senha para cadastro: " << endl;
        if(cin.peek() == '\n') cin.ignore();
        getline(cin, senha);

        cout << "Deseja manter a senha? \"" << senha << "\" 1 - SIM | 2 - NÃO ";
        cin >> confirmacao;

    } while (confirmacao == 2);

    cout << "Cadastro realizado com sucesso! \n";
    contas.push_back({nome, senha});
}

bool login(vector<conta> &contas, string &nome, string &senha){
    bool verificacaonome = false, verificacaosenha = false;
    int escolha;

    if(contas.size() == 0){
        cout << "\nNenhuma conta cadastrada ainda!\n";
        return false;
    }

    do{
        cout << "\n\n____LOGIN____\n";
        cout << "Digite seu nome de usuário: \n";
        if(cin.peek() == '\n') cin.ignore();
        getline(cin, nome);
        cout << "Digite sua senha: \n";
        getline(cin, senha);

        for(int i = 0; i < contas.size(); i++){
            if(nome == contas[i].nome && senha == contas[i].senha){
                cout << "\nOlá " << nome << endl;
                return true;
            }
        }
            cout << "usuário ou senha incorretos! \n";
            cout << "Deseja tentar o login novamente? 1 - SIM | 2 - NÃO \n";
            cin >> escolha;

            if(escolha == 2){
            return false;
        }

    } while (escolha == 1);

    return false;
}

