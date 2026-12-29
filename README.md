# cpp-ferias
Exercícios de C++ feitos nas férias, com base nos cursos da Cisco Networking Academy



# C++ nas férias

Exercícios que resolvi durante minhas férias da faculdade (dezembro de 2026
a março de 2027) para estudar C++ do básico ao avançado.

Sou estudante de Ciência da Computação na UFRGS. Já programava em C e estou
usando este repositório para registrar minha evolução em C++.

## Base de estudo

O roteiro segue os tópicos dos cursos da Cisco Networking Academy,
desenvolvidos com o C++ Institute:

- [ ] **C++ Essentials 1**: fundamentos da linguagem
- [ ] **C++ Essentials 2**: orientação a objetos
- [ ] **C++ Advanced**: templates e STL

Os exercícios não são dos cursos: foram criados para praticar cada tópico,
com enunciados e revisão feitos com ajuda de IA. As soluções são minhas.

## Exercícios

| # | Exercício | Conceitos |
|---|---|---|
| 01 | [Boletim](01-boletim.cpp) | namespace, getline, std::string, setprecision |
| 02 | [Cifra de César](02-cifra-cesar.cpp) | char como número, static_cast, constexpr |

O enunciado completo está no início de cada arquivo.

## Como compilar

```bash
g++ -std=c++17 -Wall -Wextra 02-cifra-cesar.cpp -o cifra
./cifra
```
