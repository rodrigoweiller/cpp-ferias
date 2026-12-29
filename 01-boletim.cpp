
/*
 * Exercicio 01 - Boletim
 *
 * Le os dados de um aluno e mostra a media e a situacao.
 *
 * Entrada (nesta ordem):
 *   1. matricula (inteiro)
 *   2. nome completo
 *   3. tres notas
 *
 * Saida:
 *   - nome e matricula
 *   - media com 2 casas decimais
 *   - "Aprovado" se media >= 6; senao, "Reprovado" e quanto faltou
 *
 * Regras:
 *   - namespace boletim com a funcao media e a nota minima
 *   - sem "using namespace std;"
 *
 * Exemplo 1:
 *   12345
 *   Ana Maria Souza
 *   7.5 8 5
 *   ->
 *   Ana Maria Souza (12345)
 *   Media: 6.83
 *   Aprovado
 *
 * Exemplo 2:
 *   678
 *   Joao Silva
 *   4 5 6.5
 *   ->
 *   Joao Silva (678)
 *   Media: 5.17
 *   Reprovado, faltou 0.83
 *
 * Conceitos: namespace, cin/cout, getline, std::string, setprecision
 *
 * Compilar: g++ -std=c++17 -Wall -Wextra 01-boletim.cpp -o boletim
 */


#include <iomanip>
#include <iostream>
#include <string>

namespace boletim {
    const double notaMinima = 6.0;

    double media(double nota1, double nota2, double nota3) {
        return (nota1 + nota2 + nota3) / 3;
    }
}

int main() {
    int matricula;
    std::string nome;
    double notas[3];

    std::cout << "Digite a matrícula do aluno: ";
    std::cin >> matricula;

    std::cout << "Digite o nome do aluno: ";
    std::getline(std::cin >> std::ws, nome);

    std::cout << "Digite as três notas do aluno: ";
    std::cin >> notas[0] >> notas[1] >> notas[2];

    double mediaFinal = boletim::media(notas[0], notas[1], notas[2]);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << nome << " (" << matricula << ")\n";
    std::cout << "Média: " << mediaFinal << '\n';

    if (mediaFinal < boletim::notaMinima) {
        std::cout << "Reprovado, faltou " << boletim::notaMinima - mediaFinal << '\n';
    } else {
        std::cout << "Aprovado\n";
    }
}