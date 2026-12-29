/*
 * Exercicio 02 - Cifra de Cesar
 *
 * Criptografa uma frase deslocando cada letra no alfabeto.
 * Com a chave negativa, o mesmo programa descriptografa.
 *
 * Entrada (nesta ordem):
 *   1. chave (inteiro, pode ser negativo ou maior que 26)
 *   2. frase completa
 *
 * Saida:
 *   - a frase cifrada
 *
 * Organizacao:
 *   - namespace cifra:
 *       constexpr int tamanhoAlfabeto = 26;
 *       char deslocar(char letra, int chave);
 *   - main: variaveis chave, frase e resultado
 *
 * Regras:
 *   - maiuscula continua maiuscula, minuscula continua minuscula
 *   - espacos, numeros e pontuacao nao mudam
 *   - sem "using namespace std;"
 *
 * Exemplo 1:
 *   3
 *   Ataque ao amanhecer, 5h!
 *   ->
 *   Dwdtxh dr dpdqkhfhu, 5k!
 *
 * Exemplo 2:
 *   -3
 *   Dwdtxh dr dpdqkhfhu, 5k!
 *   ->
 *   Ataque ao amanhecer, 5h!
 *
 * Exemplo 3:
 *   29
 *   xyz XYZ
 *   ->
 *   abc ABC
 *
 * Conceitos: char como numero, static_cast, constexpr, std::string
 *
 * Compilar: g++ -std=c++17 -Wall -Wextra 02- Cifra_de_Cesar.cpp -o cifra
 */

#include <iostream>
#include <string>

namespace cifra{
    constexpr int tamanhoAlfabeto = 26;
    char deslocar(char letra, int chave){
        char base;
        if (letra >= 'a' && letra <= 'z') {
            base = 'a';
        } else if (letra >= 'A' && letra <= 'Z') {
            base = 'A';
        } else {
            return letra;
        }

        int posicao = (letra - base + chave) % tamanhoAlfabeto;
        if (posicao < 0) {
            posicao += tamanhoAlfabeto;
        }
        return static_cast<char>(base + posicao);
    }
}
int main(){

    int chave;
    std::string frase;
    std::cout << "Digite a chave:" << std::endl;
    std ::cin >> chave;

    std::cout << "Digite a frase:" << std::endl;
    std::getline(std::cin >> std::ws, frase);

    std::string saida;

    for(char c : frase){
        saida += cifra::deslocar(c, chave);
    }

    std::cout << saida << std::endl;



}