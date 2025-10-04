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
     string sep(50, '*');
         cout << "   ****************************************************\n";
         cout << "   *                    EFEITO                        *\n";
         cout << "   *                                                  *\n";
         cout << "   * 1 - Diagonal Esquerda                            *\n";
         cout << "   * 2 - Diagonal Esquerda, Texto Invertido           *\n";
         cout << "   * 3 - Diagonais Cruzadas                           *\n";
         cout << "   * 4 - Diagonal Direita, Palavras Ordem Inversa     *\n";
         cout << "   * 5 - Em V                                         *\n";
         cout << "   * 6 - Deslizante                                   *\n";
         cout << "   * T - Todos                                        *\n";
         cout << "   * E - Encerrar                                     *\n";
         cout << "   *                                                  *\n";
         cout << "   *                                                  *\n";
         cout << "   ****************************************************\n";

 }
 void exibe_efeito1(string txt) {
     for (auto& ch : txt){
         cout << ch << endl;
     }
 }
 void exibe_efeito2(string txt) {
     for (auto& ch : txt){
         cout << ch << endl;
     }
 }
 void exibe_efeito3(string txt) {
    cout << "\nEfeito 3 - Diagonais Cruzadas:\n\n";
    
    // Processa cada palavra separadamente
    size_t espaco_pos = txt.find(' ');
    string parte1 = txt.substr(0, espaco_pos);
    string parte2 = txt.substr(espaco_pos +  1);

    // Efeito para "JOSE" (12 espaços entre as primeiras letras)
    for (int i = 0; i < parte1.length(); i++) {
        cout << string(i, ' ') << parte1[i] 
             << string(12 - 2*i, ' ') << parte1[i] << endl;
    }

    cout << endl;

    // Efeito para "MOURINHO" (padrão específico)
    for (int i = 0; i < parte2.length(); i++) {
        if (i == 0 || i == 2 || i == 4 || i == 6 || i == 7) { // Letras duplas
            cout << string(5 + i, ' ') << parte2[i] 
                 << string(2*i + 1, ' ') << parte2[i] << endl;
        } else { // Letras simples
            cout << string(5 + i, ' ') << parte2[i] << endl;
        }
    }
}
 void exibe_efeito4(string txt) {
     for (auto& ch : txt){
         cout << ch << endl;
     }
 }
 void exibe_efeito5(string txt) {
     for (auto& ch : txt){
         cout << ch << endl;
     }
 }
 void exibe_efeito6(string txt) {
     for (auto& ch : txt){
         cout << ch << endl;
     }
 }


 int main() {
     string texto = "EFEITO";   
     bool continuar = true;
     while (continuar){
          exibe_menu_principal();
          cout << "opcao";
          string opcao;
          cin >> opcao;

          if(opcao == "1"){
             exibe_efeito1(texto);
          }
          else if(opcao == "2"){
             exibe_efeito2 (texto);
          }
          else if (opcao == "3") {
          exibe_efeito3 ("JOSE MOURINHO");
          }
          else if (opcao == "4") {
          exibe_efeito4 (texto);
          }
          else if (opcao == "5") {
          exibe_efeito5 (texto);
          }
          else if (opcao == "6"){
          exibe_efeito6 (texto);
          }
          else if (opcao == "T" || opcao == "t"){
             exibe_efeito1(texto);
             exibe_efeito2(texto);
             exibe_efeito3(texto);
             exibe_efeito4(texto);
             exibe_efeito5(texto);
             exibe_efeito6(texto);
          }
          else if (opcao == "E" || opcao == "e") {
             cout << "Encerrando o programa..." << endl;
             break;
          }
          else {
             cout << "Opcao invalida! Tente novamente." << endl;
         }
           if (opcao != "E" && opcao != "e") {
             cout << "\nPressione Enter para continuar...";
             cin.ignore();
             cin.get();
         }
     }

 }
