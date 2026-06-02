# DNS Resolver (Trie Data Structure)

Este projeto implementa um sistema de resolução de nomes de domínio (DNS) simplificado em C. O objetivo é ler uma base de dados de URLs e seus respectivos endereços IP e construir uma estrutura de dados de busca altamente eficiente: uma **Árvore de Prefixos (Trie)**.

A estrutura hierárquica do DNS (como `.br` -> `.com` -> `.uol`) é mapeada diretamente na árvore, lida da direita para a esquerda, permitindo buscas de IP em tempo proporcional ao número de partes da URL, independentemente do tamanho total do banco de dados.

## 📂 Estrutura do Projeto

* **`dns.txt`**: Arquivo de dados contendo a lista de URLs e IPs conhecidos.
* **`main.c`**: Implementação da estrutura Trie e da interface de busca interativa com o usuário. *(Aguardando código)*

## 🚀 Como Executar

Compile o código fonte:

```bash
gcc -o dns_resolver main.c