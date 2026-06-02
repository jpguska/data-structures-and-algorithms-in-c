# Texto Colorido na Consola (Colored Text)

Este programa demonstra como capturar argumentos diretamente da linha de comandos da consola (através de `argc` e `argv`) e utilizar a API do Windows para manipular a interface gráfica do terminal.

Através da biblioteca `<windows.h>`, o algoritmo altera a propriedade de cor da consola no nível do sistema (`SetConsoleTextAttribute`) antes de imprimir cada string, retornando o terminal à cor padrão no final da execução.

## ⚠️ Dependência de Sistema Operativo

Este código faz chamadas a bibliotecas exclusivas do Windows (`<windows.h>`). Não compilará nativamente em ambientes Linux ou macOS.

## 🚀 Como Executar

Compile o código num terminal Windows nativo (como o CMD ou PowerShell) utilizando o GCC ou outro compilador para Windows:

```bash
gcc -o texto-colorido texto-colorido.c