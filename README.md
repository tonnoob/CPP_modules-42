# CPP_modules-42

Resolução dos módulos de C++ da 42.

É uma série de listas de exercícios que ensinam você a usar C++ e entender POO (Programação orientada a Objeto), então cada exercício busca te mostrar algo novo a ser implementado, no total são 10 listas, começando em 00.

## Conceitos estudados

### CPP00

- Diferenças básicas entre C e C++.
- Uso de `iostream` para entrada e saída.
- Uso da classe `std::string`.
- Definição de classes, atributos e métodos.
- Separação entre declaração em arquivos `.hpp` e implementação em `.cpp`.
- Modificadores de acesso `public` e `private`.
- Construtores e destrutores.
- Encapsulamento de dados.
- Uso de `std::getline` para ler entradas completas.
- Validação e formatação de dados.
- Constantes, índices e manipulação de strings.
- Uso de objetos em memória na pilha.

### CPP01

- Alocação de objetos na pilha e no heap.
- Uso de `new` e `delete`.
- Diferença entre ponteiro e referência.
- Uso de referências para evitar cópias desnecessárias.
- Uso de ponteiros quando o objeto pode não existir.
- Diferença entre passar por valor, por referência e por ponteiro.
- Ciclo de vida de objetos e destruição automática ou manual.
- Manipulação de ponteiros para ponteiros.
- Ponteiros para membros de uma classe.
- Uso de arrays dinâmicos com `new[]` e `delete[]`.
- Ponteiros para funções-membro.
- Uso de tabelas de despacho para escolher métodos.
- Tratamento de `stdin` com `std::getline`.
- Leitura e substituição de conteúdo em arquivos.
- Fluxo de execução com `ifstream` e `ofstream`.
- Manipulação segura de strings com `find`, `replace`, `length` e substrings.
- Uso do método `const` em funções que não modificam o objeto.

## Conceitos gerais de POO

- Classe como modelo e objeto como instância.
- Atributos representam estado.
- Métodos representam comportamento.
- Encapsulamento: esconder dados internos e expor uma interface.
- Composição: um objeto pode conter ou referenciar outros objetos.
- Responsabilidade única: cada classe possui um propósito claro.
- Comunicação entre objetos por meio de métodos.
- Uso de construtores para inicializar objetos.
- Uso de destrutores para liberar recursos.
- Abstração: manipular objetos pela sua interface, não pelos detalhes internos.
- Nomes claros para classes, atributos e métodos.

## CPP02: Aritmética de ponto fixo

Na classe `Fixed`, com 8 bits fracionários, o fator de escala é:

```cpp
const int scale = 1 << _n_bits; // 256
```

O valor bruto `_n` representa o valor real multiplicado por `scale`. Por exemplo,
`1.5` tem valor bruto `384`, e `2` tem valor bruto `512`.

### Multiplicação

**Errado — multiplicar os valores brutos sem ajustar a escala:**

```text
rawResult = 384 * 512 = 196608
196608 / 256 = 768
```

O resultado seria `768`, mas `1.5 * 2` deveria ser `3`.

**Correto — dividir o produto pelo fator de escala:**

```cpp
rawResult = (rawA * rawB) / scale;
```

```text
(384 * 512) / 256 = 768
768 / 256 = 3
```

### Divisão

**Errado — dividir os valores brutos diretamente:**

```text
rawResult = 384 / 512 = 0
```

Como é divisão inteira, o resultado bruto fica `0`, perdendo o valor fracionário.

**Correto — multiplicar o numerador pelo fator de escala antes de dividir:**

```cpp
rawResult = (rawA * scale) / rawB;
```

```text
(384 * 256) / 512 = 192
192 / 256 = 0.75
```

