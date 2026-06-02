# Árvore Binária de Busca (Binary Search Tree - BST)

Este diretório contém a implementação de uma Árvore Binária de Busca (BST) em C, projetada para gerenciar dados de forma hierárquica e otimizar operações de busca.

O programa (`bst.c`) atende aos seguintes requisitos estruturais:
1. Constrói uma árvore binária a partir de uma sequência inicial de inteiros distintos finalizada em `-1`.
2. Realiza buscas dinâmicas na estrutura a partir de uma segunda sequência de inteiros finalizada em `-1`, exibindo o status de cada elemento.
3. Percorre e exibe a árvore utilizando as estratégias **Pre-order** (Pré-ordem) e **In-order** (Em-ordem).
4. Realiza a desalocação completa de memória via pós-ordem para evitar vazamentos (*memory leaks*).

## 🚀 Como Executar

Compile o código utilizando o GCC:

```bash
gcc -o bst bst.c