#include <iostream>

using namespace std;

int main() {
    // Parte 1: Imprimir seu nome completo
    cout << "Joao Pedro Eduardo Pereira da Silva Rocha" << endl;

    // Parte 2: Imprimir números de 0 até sua idade
    int contador = 0;
    int idade = 21; // <--- MUDE AQUI SE TIVER OUTRA IDADE

    cout << "Contando de 0 ate " << idade << ":" << endl;

    while (contador <= idade) {
        cout << contador << endl;
        contador = contador + 1;
    }

    return 0;
}