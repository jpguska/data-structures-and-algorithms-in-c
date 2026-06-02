# Grafos (Graphs) - Lista de Adjacência

Este diretório contém implementações da estrutura de dados **Grafo**, focadas na representação por **Listas de Adjacência**. Esta abordagem é altamente eficiente em termos de memória para grafos esparsos (com poucas arestas em relação ao número máximo possível).

## 📂 Arquivos

* **`lista-adjacencia.c`**: Implementação clássica de um grafo não direcionado onde os vértices e destinos são números inteiros.
* **`lista-adjacencia-char.c`**: Adaptação da estrutura para armazenar caracteres (`char`) nos nós adjacentes. Muito útil para mapear matrizes de caracteres (como mapas de jogos ou labirintos) para uma estrutura de grafos.
* **`teste-grafo.c`**: Um programa simples e direto construindo um grafo bidirecional fixo em memória para testes rápidos de travessia e impressão.

## 🚀 Como Executar

Cada arquivo é independente e possui sua própria função `main`. Compile o código desejado utilizando o GCC:

```bash
gcc -o grafo lista-adjacencia.c