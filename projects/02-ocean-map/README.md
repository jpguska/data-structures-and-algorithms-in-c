# Ocean Map Treasure Hunter (Grafos, DFS & BFS)

Este projeto aplica conceitos avançados de Teoria dos Grafos para resolver um problema clássico de roteamento e busca em malhas (*grids*). A partir de um mapa lido em formato de caracteres representando um oceano, o programa modela o ambiente navegável como um grafo e executa algoritmos de travessia para análise de terreno e busca de caminhos.

## 🧠 Engenharia e Modelagem do Grafo

A maior complexidade deste projeto está na otimização de memória. Em vez de criar um nó para cada coordenada do mapa inteiro, o algoritmo filtra a matriz original e converte **apenas** os blocos de terra firme (`#`), o ponto de partida (`L`) e o tesouro (`X`) em vértices válidos de uma **Lista de Adjacência**. 

O diagrama abaixo ilustra o processo de extração da matriz geométrica para a estrutura de dados relacional (Grafo) e o reconhecimento de componentes conexos (Ilhas):

![Modelagem do Grafo a partir da Matriz](grafo.png)

## 🎯 Funcionalidades

1. **Reconhecimento de Terreno:** Conta o número total de ilhas no mapa e determina o tamanho (em blocos adjacentes) da maior e da menor ilha iterando sobre os vértices não visitados.
2. **Busca em Profundidade (DFS):** Encontra um caminho válido do jogador até o tesouro explorando a profundidade máxima de cada ramo antes de retroceder. O caminho é impresso no mapa original sobrepondo os blocos com indicadores direcionais (`v, <, ^, >`).
3. **Busca em Largura (BFS):** Garante matematicamente o caminho mais curto (menor número de passos) do jogador até o tesouro expandindo a busca radialmente através do uso de Filas.

## 📂 Arquivos e Estrutura

O projeto é modularizado, dependendo de estruturas de dados base (Grafos e Filas) implementadas como Tipos Abstratos de Dados (TAD).

* **`main.c`**: Lógica central de leitura, conversão do mapa, impressão e execução dos algoritmos DFS/BFS.
* **`Grafo.h` e `Grafo.c`**: TAD de Grafo direcionado à representação por lista de adjacência dinâmica.
* **`FilaDinamica.h` e `FilaDinamica.c`**: TAD de Fila baseada em lista ligada, essencial para o funcionamento correto da Busca em Largura (BFS).

## 🚀 Como Executar

O projeto requer a compilação conjunta do arquivo principal com as estruturas de dados dependentes. Utilize o `gcc`:

```bash
# Compilando os módulos
gcc -o ocean_map main.c Grafo.c FilaDinamica.c

# Executando o programa
./ocean_map