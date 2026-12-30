/*
 * Exercicio 03 - Caixa registradora
 *
 * Calcula o troco de uma compra usando a menor quantidade
 * de notas e moedas.
 *
 * Entrada (nesta ordem):
 *   1. valor da compra em reais
 *   2. valor pago em reais
 *
 * Saida:
 *   - o troco total com 2 casas
 *   - cada nota ou moeda usada (so as com quantidade maior que 0)
 *   - se o valor pago nao chega, mostra quanto falta
 *
 * Organizacao:
 *   - namespace caixa:
 *       constexpr int valores[] = {10000, 5000, 2000, 1000, 500,
 *                                  200, 100, 50, 25, 10, 5, 1};
 *       int paraCentavos(double reais);
 *   - main: variaveis compra, pago e troco (troco em centavos)
 *
 * Regras:
 *   - converter para centavos logo depois de ler
 *   - fazer todas as contas do troco com int
 *
 * Exemplo 1:
 *   12.35 200
 *   ->
 *   Troco: R$ 187.65
 *   1 x R$ 100.00
 *   1 x R$ 50.00
 *   1 x R$ 20.00
 *   1 x R$ 10.00
 *   1 x R$ 5.00
 *   1 x R$ 2.00
 *   1 x R$ 0.50
 *   1 x R$ 0.10
 *   1 x R$ 0.05
 *
 * Exemplo 2:
 *   19.99 50
 *   ->
 *   Troco: R$ 30.01
 *   1 x R$ 20.00
 *   1 x R$ 10.00
 *   1 x R$ 0.01
 *
 * Exemplo 3:
 *   30 20
 *   ->
 *   Faltam R$ 10.00
 *
 * Conceitos: / e %, static_cast, std::round, erro de ponto flutuante
 *
 * Compilar: g++ -std=c++17 -Wall -Wextra 03-caixa.cpp -o caixa
 */


 #include <iostream>
 #include <cmath>
 #include <iomanip>

namespace caixa{
    constexpr int valores[] = {10000, 5000, 2000, 1000, 500,
                                200, 100, 50, 25, 10, 5, 1};
    int paraCentavos(double reais){
        return static_cast<int>(std::round(reais*100.0));
    }
}

 int main(){

    double valorCompra, valorPago;
    int troco;

    std::cout << "Digite o valor da compra:" << std::endl;
    std::cin >> valorCompra;

    std:: cout << "Digite o valor pago em reais:" << std::endl;
    std::cin >> valorPago;

    std::cout << std::fixed << std::setprecision(2);
    
    troco = caixa::paraCentavos(valorPago-valorCompra);

    if(troco >= 0){
        std::cout << "Troco: R$ " << troco / 100.0 << '\n';

        for(int valor : caixa::valores){
            int quantidade = troco/valor;
            if(quantidade > 0){
                std::cout << quantidade << " x R$ " << valor/100.0 << std::endl;
            }
            troco = troco % valor;
        }

    }else{
        std::cout << "Faltam R$ " << -troco/100.0 << std::endl;
    }

 }