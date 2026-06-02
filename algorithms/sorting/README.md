# Algoritmos de Ordenação (Sorting Algorithms)

Este diretório contém implementações em C de diferentes algoritmos de ordenação, ilustrando diversas abordagens, complexidades de tempo e estratégias de design de algoritmos.

## 📂 Arquivos

* **`selection-sort.c`**: Algoritmo clássico de complexidade $O(n^2)$. Funciona selecionando o menor elemento da porção não ordenada e movendo-o para o final da porção ordenada.
* **`quicksort.c`**: Algoritmo eficiente de divisão e conquista com complexidade média de $O(n \log n)$. Utiliza um pivô para particionar e ordenar recursivamente os subvetores.
* **`combsort.c`**: Uma melhoria do Bubble Sort projetada para eliminar pequenos valores próximos ao final da lista (as "tartarugas"). Ajusta dinamicamente a distância (gap) entre os elementos comparados.
* **`bogosort.c`**: Um algoritmo puramente conceitual e probabilístico (também conhecido como *Stupid Sort*). Ele embaralha os elementos aleatoriamente até que, por sorte, eles fiquem ordenados. Sua complexidade média é $O(n \times n!)$.

## 🚀 Como Executar

Compile o algoritmo desejado com o GCC:

```bash
gcc -o quicksort quicksort.c