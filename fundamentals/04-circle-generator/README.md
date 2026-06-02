# Gerador de Círculos (Circle Generator)

Este algoritmo demonstra a aplicação de conceitos matemáticos em C, especificamente o cálculo da distância euclidiana, para gerar formas geométricas numa matriz bidimensional (neste caso, o próprio ecrã do terminal e um ficheiro de texto).

A geometria é calculada através da equação da circunferência. O programa varre um plano 2D e, se a distância de um ponto ao centro for aproximadamente igual ao raio desejado, ele imprime um dígito (baseado num array pré-definido contendo um Registo Académico).

## 📂 Ficheiros

* `desenha-circulo.c`: Código-fonte que implementa a lógica do desenho matemático.
* `circulo.txt`: Ficheiro de saída gerado pelo programa contendo a representação visual do círculo.

## 🚀 Como Executar

Compile o código com o compilador GCC, garantindo a ligação da biblioteca matemática de C (flag `-lm` exigida em sistemas Linux/WSL):

```bash
gcc -o gerador desenha-circulo.c -lm