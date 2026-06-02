# Algoritmos de Busca (Searching Algorithms)

Este diretório contém implementações de algoritmos de busca em C, focados em encontrar elementos específicos dentro de estruturas de dados (como vetores).

## 📂 Arquivos

* **`busca-binaria.c`**: Implementação do clássico algoritmo de Busca Binária ($O(\log n)$). Ele funciona dividindo repetidamente pela metade a porção da lista que deve conter o item, até reduzir as localizações possíveis a apenas uma.
* **`atividadeacompanhada.pdf`**: Documento de referência do exercício acadêmico que propôs a comparação de performance (contagem de comparações) entre buscas lineares e binárias.

> **Aviso:** Para que a Busca Binária funcione corretamente, o vetor de entrada **deve** estar previamente ordenado de forma crescente.

## 🚀 Como Executar

Compile o código com o GCC:

```bash
gcc -o busca busca-binaria.c