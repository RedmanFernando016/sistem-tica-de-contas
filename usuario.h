#ifndef USUARIO_H
#define USUARIO_H

#include <iostream> 
#include <string>
#include <vector>
using namespace std;

struct conta{
    string nome;
    string senha;
};

void cadastro(vector<conta> &contas, string &nome, string &senha);
bool login(vector<conta> &contas, string &nome, string &senha);

#endif