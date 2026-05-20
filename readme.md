
# Sistema Comunitário de Triagem e Alerta de Consumo Hídrico (STACH)

Este projeto implementa um Sistema Comunitário de Triagem e Alerta de Consumo Hídrico (STACH). Foi desenvolvido um programa em linguagem C que atua como uma calculadora de triagem de consumo.

## Objetivo

O objetivo é conscientizar a comunidade sobre o desperdício de água, que frequentemente é um problema silencioso em condomínios residenciais com adensamento populacional recente.

O programa informa se o consumo está dentro dos parâmetros da Organização das Nações Unidas (ONU), que estipula 110 litros diários por pessoa como suficientes.

## Como funciona

O utilizador informa:

- O número de moradores da residência
- O consumo mensal de água registado no hidrômetro (em metros cúbicos)

O algoritmo realiza:

1. Conversão de metros cúbicos para litros
2. Divisão pelos dias do mês
3. Divisão pelo número de moradores
4. Cálculo da média de litros por dia por pessoa

Em seguida, o sistema:

- Estima o valor financeiro básico da conta
- Classifica o consumo utilizando estruturas de decisão (`if/else`)

As classificações possíveis são:

- `Consciente`
- `Atenção`
- `Desperdício Crítico`

Além da classificação, o programa exibe mensagens de orientação e a estimativa financeira.

## Como executar o projeto

Este repositório já conta com os ficheiros de configuração necessários para execução em diferentes ambientes.

### Opção 1: Via CLion (Recomendado)

1. Clone este repositório na sua máquina.
2. Abra a pasta do projeto no CLion.
3. A IDE reconhecerá automaticamente o ficheiro `CMakeLists.txt` e configurará o ambiente de build.
4. Abra o ficheiro `main.c`.
5. Clique no botão de execução ao lado da função `main` ou utilize o atalho `Shift + F10`.

### Opção 2: Via Linha de Comando (Terminal / PowerShell / WSL)

Certifique-se de que o compilador GCC está instalado e configurado nas variáveis de ambiente.

Compile o código utilizando:

```bash
gcc main.c -o sistema_hidrico
````

Execute o programa:

#### Windows (PowerShell/CMD)

```powershell
.\sistema_hidrico.exe
```

#### Linux / WSL

```bash
./sistema_hidrico
```

### Opção 3: Via Dev-C++

1. Abra a IDE Dev-C++.
2. Vá em `Ficheiro > Abrir Projeto ou Ficheiro`.
3. Selecione o ficheiro de projeto existente (`Project1.dev`) ou abra diretamente o `main.c`.
4. Pressione `F11` ou utilize a opção `Executar > Compilar e Executar`.

## Tecnologias utilizadas

* Linguagem C
* GCC
* CLion
* Dev-C++

## Finalidade académica

Trabalho desenvolvido como requisito de avaliação para a disciplina de Algoritmos e Programação.
