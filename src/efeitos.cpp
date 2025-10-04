/**
 * Projecto realizado por Igor Cardoso (NST-PROG21)
 * UFCDs 809/810 (C/C++).
 * Módulo que implementa os efeitos descritos no enunciado do projeto.
 * Tópicos: como é que este módulo está organizado, como deve ser compilado,
 * etc.
 * São implementados 6 efeitos:
 * efeito 1 : 
 * 
 * 
 */

#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <chrono>
#include <thread>

using namespace std;
using std::this_thread::sleep_for;
using std::chrono::milliseconds;

void exibe_menu_principal() {
    string sep(30, '=');
    cout << sep << endl;
    cout << "10 - Vertical\n";
    cout << "20 - Horizontal com pontos\n";
    cout << "FIM - Terminar programa\n";
    cout << sep << endl;
}

void exibe_efeito10(string txt) {
    for (auto& ch : txt) {
        cout << ch << endl;
    }
}

void exibe_efeito20(string txt) {
    for (auto& ch : txt) {
        cout << ch << '.';
    }
    cout << endl;
}

int main() {
    // EM WINDOWS:
    // system("chcp 65001>nul");

    string texto = "ALBERTO";

    while (true) {
        // 1. Exibir opçao  do menu
        exibe_menu_principal();
    
        // 2. Ler opcao do utilizador
        cout << "OPÃ‡ÃƒO> ";
        string opcao;
        cin >> opcao;

        // 3. Analisar e executar opcao introduzida
        if (opcao == "10") {
            exibe_efeito10(texto);
        }
        else if (opcao == "20") {
            exibe_efeito20(texto);
        }
        else if (opcao == "FIM") {
            return 0;
        }
        else {
            cout << "ATENÃ‡ÃƒO: OpÃ§Ã£o <" << opcao << "> invÃ¡lida\n";
        }
    }
}
