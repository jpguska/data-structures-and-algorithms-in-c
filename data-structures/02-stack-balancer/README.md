# Validador de Expressões (Stack Balancer)

Este diretório contém um algoritmo em C que utiliza a estrutura de dados **Pilha (Stack)** para determinar se uma string composta por parênteses `()` e colchetes `[]` está perfeitamente balanceada.

A pilha foi implementada de forma dinâmica (usando uma lista ligada) e encapsulada como um Tipo Abstrato de Dados (TAD), garantindo que a função principal manipule a estrutura apenas através de suas funções base (`push`, `pop`, `vazia` e `cria_pilha`).

## 🚀 Como Executar

Compile o código utilizando o GCC:

```bash
gcc -o stackbalancer stackbalancer.c