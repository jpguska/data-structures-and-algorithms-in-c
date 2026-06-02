# Email Cleaner & Deduplicator

Este mini-projeto demonstra habilidades de manipulação de ficheiros (`FILE I/O`) e processamento avançado de strings em C. 

O algoritmo simula a higienização de uma base de dados de e-mails, aplicando regras comuns de provedores modernos (como o Gmail):
1. **Ignora pontos (`.`)** no nome do utilizador.
2. **Ignora o sinal de adição (`+`)** e tudo o que o segue antes do `@` (usado para aliases).
3. **Remove e-mails duplicados** da lista final.

## 📂 Arquivos

* `limpa-emails.c`: Código-fonte principal.
* `input/D_9`: Ficheiro de texto simulando a base de dados de entrada (o programa espera que a primeira linha contenha o número de e-mails).
* `output.txt`: Ficheiro gerado automaticamente pelo programa contendo a lista limpa e sem duplicatas.

## 🚀 Como Executar

Compile o programa:
```bash
gcc -o limpa-emails limpa-emails.c