/**
 * Módulo que implementa os efeitos descritos no enunciado do projecto
 * das UFCDs 809/810 (C/C++).
 * 
 * São implementados 6 efeitos:
 *  - efeito 1: bla, bla, bla
 *  - efeito 2: blu, blu, blu
 *   etc.
 * 
 * Tópicos: como é que este módulo está organizado, como deve ser compilado,
 * etc.
 * 
 * Projecto realizado por:alignas
 *      Alberto Antunes
 *      Armando Amaral
 * 
 * (c) 2025 Alberto Antunes, Armando Amaral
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

void clear_screen() {
    #if defined(__linux__) || defined(__FreeBSD__) || defined(__APPLE__)
        system("clear");
    #elif _WIN32
        system("cls");
    #endif
}

void pause() {
    cout << "Pressione ENTER para continuar...";
    string linha;
    getline(cin, linha);
}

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

int main(int argc, char* argv[]) {
    // EM WINDOWS:
    // system("chcp 65001>nul");

    vector<string> args_linha_comandos(argv + 1, argv + argc);
    if (args_linha_comandos.size() == 0) {
        cerr << "Número de argumentos insuficiente\n";
        return 2;
    }
    for (string& arg : args_linha_comandos) {
        cout << arg << endl;
    }
    string texto = "ALBERTO";

    while (true) {
        clear_screen();

        // 1. Exibir opções do menu
        exibe_menu_principal();
    
        // 2. Ler opção do utilizador
        cout << "OPÇÃO> ";
        string opcao;
        getline(cin, opcao);   // cin >> opcao;
        cout << endl;

        // 3. Analisar e executar opção introduzida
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
            cout << "ATENÇÃO: Opção <" << opcao << "> inválida\n";
        }

        cout << endl;
        pause();
    }
}
