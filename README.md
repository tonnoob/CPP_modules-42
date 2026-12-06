# CPP_modules-42

Resolução dos módulos de C++ da 42.

É uma série de listas de exercícios que ensinam você a usar C++ e entender POO (Programação orientada a Objeto), então cada exercício busca te mostrar algo novo a ser implementado, no total são 10 listas, começando em 00.

## Navegação

- [Por que C++ e programação orientada a objetos](#por-que-c-e-programação-orientada-a-objetos)
- [Glossário essencial](#glossário-essencial)
- [Guia de convenções](#guia-de-convenções)
- [Guia rápido de sintaxe C++](#guia-rápido-de-sintaxe-c)
- [Conceitos gerais de POO](#conceitos-gerais-de-poo)
- [Conceitos estudados](#conceitos-estudados)
- [CPP00 detalhado](#cpp00-introdução-ao-c-e-classes)
- [CPP01 detalhado](#cpp01-memória-referências-e-ponteiros)
- [CPP02](#cpp02-forma-canônica-ortodoxa-sobrecarga-e-ponto-fixo)
- [CPP03](#cpp03-herança)
- [CPP04](#cpp04-subtipagem-polimorfismo-cópia-profunda-e-classes-abstratas)

## Por que C++ e programação orientada a objetos

O C é uma linguagem de programação procedural. Nesse modelo, o programa é
organizado principalmente por [funções](#funcao-livre "Operação que executa uma tarefa") que manipulam [estruturas de dados](#atributo "Dados associados a um modelo"). Isso
funciona bem para muitos problemas, mas faz os dados e as operações sobre eles
ficarem separados. Em programas maiores, essa separação pode dificultar manter
que cada parte altere apenas os dados que deveria alterar.

Em C, por exemplo, uma estrutura pode representar um telefone:

```c
typedef struct s_phone {
	char name[100];
	char number[100];
} Phone;
```

As funções ficam separadas dessa estrutura:

```c
void phone_print(Phone *phone);
void phone_clear(Phone *phone);
```

Em C++, Bjarne Stroustrup criou o `C with Classes`, depois chamado de C++, para
adicionar recursos de [orientação a objetos](#classe "Modelo que agrupa dados e operações") ao C. O objetivo não foi substituir a
programação procedural, mas permitir que dados e operações fossem agrupados em
[classes](#classe "Modelo que declara atributos e métodos"). O C++ manteve muitos recursos e conceitos compatíveis com C, enquanto
adicionou [classes](#classe "Modelo que declara atributos e métodos"), [herança](#heranca "Relacionamento entre classes base e derivadas"), [polimorfismo](#polimorfismo "Comportamento escolhido pelo tipo real do objeto"), [referências](#referencia "Apelido para um objeto existente"), [templates](#template "Código parametrizado por tipo") e outros
mecanismos.

Na orientação a objetos, um tipo não representa apenas dados. Ele também pode
representar quais operações são válidas sobre esses dados. Em C++:

```cpp
class Phone
{
private:
	std::string _name;
	std::string _number;

public:
	void print() const;
	void clear();
};
```

Esse [modelo](#classe "Modelo que declara atributos e métodos") ajuda a resolver problemas como:

- aumentar a complexidade de sistemas grandes;
- permitir que dados internos sejam protegidos por uma interface;
- evitar acesso direto e modificações inconsistentes;
- representar relações entre tipos, como herança e subtipagem;
- agrupar responsabilidades relacionadas em um único lugar;
- reutilizar comportamentos com substituição segura de tipos.

A POO não é uma regra obrigatória dentro de todo C++. Um programa em C++ ainda
pode usar funções livres, structs, ponteiros e estilo procedural. O que muda é
que o C++ oferece ferramentas para combinar esses estilos e organizar melhor
objetos, responsabilidades e relações entre tipos.

## Glossário essencial

- <a id="classe"></a>**Classe:** modelo ou tipo que declara atributos e métodos. `Animal` é uma
  classe que representa um animal.
- <a id="objeto"></a>**Objeto:** instância concreta de uma classe. `Dog dog;` cria um objeto `dog`
  do tipo `Dog`.
- <a id="instanciacao"></a>**Instanciação:** ação de criar um objeto a partir de uma classe.
- <a id="instancia"></a>**Instância:** outro nome para objeto. Instanciação cria uma instância.
- <a id="atributo"></a>**Atributo:** dado armazenado dentro de um objeto. `_type` é um atributo da
  classe `Animal`.
- <a id="campo"></a>**Campo:** termo geral para um dado declarado em uma classe ou estrutura.
  Neste repositório, atributos privados são chamados de campos.
- <a id="metodo"></a>**Método:** função membro declarada dentro de uma classe. `makeSound()` é um
  método de `Animal`.
- <a id="funcao-membro"></a>**Função membro:** mesmo conceito de método em C++; pertence a uma classe e
  pode acessar seus atributos.
- <a id="funcao-livre"></a>**Função livre:** função que não pertence a uma classe. `printAnimal()` seria
  uma função livre que recebe um `Animal` como parâmetro.
- <a id="construtor"></a>**Construtor:** método especial que inicializa um objeto no momento em que ele
  é criado.
- <a id="construtor-padrao"></a>**Construtor padrão:** construtor que pode ser chamado sem argumentos.
- <a id="construtor-parametrizado"></a>**Construtor parametrizado:** construtor que recebe argumentos para definir o
  estado inicial do objeto.
- <a id="construtor-copia"></a>**Construtor de cópia:** construtor que cria um objeto copiando outro objeto
  do mesmo tipo.
- <a id="operador-atribuicao"></a>**Operador de atribuição:** operador `=` que copia ou transfere o estado de um
  objeto para um objeto já existente.
- <a id="destrutor"></a>**Destrutor:** método especial chamado quando um objeto deixa de existir. É
  usado para liberar recursos que o objeto possui.
- <a id="forma-canonica-ortodoxa"></a>**Forma Canônica Ortodoxa:** conjunto de operações básico para uma classe:
  construtor padrão, construtor de cópia, operador de atribuição e destrutor.
- <a id="referencia"></a>**Referência:** apelido para um objeto existente. `Animal&` representa uma
  referência para um objeto do tipo `Animal`.
- <a id="ponteiro"></a>**Ponteiro:** variável que guarda um endereço de memória e pode apontar para um
  objeto.
- <a id="namespace"></a>**Namespace:** região nomeada que organiza identificadores e evita colisões.
  `std::string` usa o namespace `std`.
- <a id="cabecalho"></a>**Cabeçalho:** arquivo `.hpp` ou `.h` que declara tipos e interfaces para serem
  compartilhados por outros arquivos.
- <a id="implementacao"></a>**Implementação:** código dentro de um arquivo `.cpp` que define o corpo dos
  métodos declarados no cabeçalho.
- <a id="interface-publica"></a>**Interface pública:** conjunto de métodos e tipos acessíveis a quem usa uma
  classe.
- <a id="encapsulamento"></a>**Encapsulamento:** esconder detalhes internos e controlar o acesso por meio
  de uma interface pública.
- <a id="heranca"></a>**Herança:** criação de uma classe derivada a partir de uma classe base. Uma
  classe derivada reutiliza e pode especializar o comportamento da base.
- <a id="classe-derivada"></a>**Classe derivada:** classe criada a partir de outra classe, por exemplo
  `Dog : public Animal`.
- <a id="classe-base"></a>**Classe base:** classe da qual outra classe deriva, por exemplo `Animal` em
  relação a `Dog`.
- <a id="polimorfismo"></a>**Polimorfismo:** capacidade de tratar objetos derivados por meio de uma
  referência ou ponteiro para a classe base, escolhendo a implementação correta.
- <a id="funcao-virtual"></a>**Função virtual:** método que pode ser sobrescrito por uma classe derivada e
  chamado dinamicamente por uma referência ou ponteiro da base.
- <a id="funcao-puramente-virtual"></a>**Função puramente virtual:** função virtual sem implementação na classe base,
  declarada com `= 0`.
- <a id="classe-abstrata"></a>**Classe abstrata:** classe que possui pelo menos uma função puramente virtual
  e não pode ser instanciada diretamente.
- <a id="sobrescrita"></a>**Sobrescrita:** fornecimento de uma implementação própria de uma função
  virtual em uma classe derivada.
- <a id="sobrecarga"></a>**Sobrecarga:** declaração de várias funções ou operadores com o mesmo nome,
  mas assinaturas diferentes.
- <a id="excecao"></a>**Exceção:** objeto que representa uma condição excepcional durante a
  execução. É lançado por `throw` e tratado por `catch`.
- <a id="classe-aninhada"></a>**Classe aninhada:** classe declarada dentro de outra classe, como
  `Dog::InvalidBreedException`.
- <a id="template"></a>**Template:** mecanismo que permite escrever código parametrizado por tipo,
  como `std::vector<int>`.

## Guia de convenções

As convenções abaixo deixam a estrutura das classes mais consistente. Elas são
um padrão deste repositório, não uma regra criada pelo compilador ou exigida
automaticamente pela 42.

- Classes: `PascalCase`, por exemplo `Bureaucrat`, `Form` e `AAnimal`.
- Métodos e funções: `camelCase`, por exemplo `getName()`, `incGrade()` e
  `beSigned()`.
- Parâmetros: `snake_case`, por exemplo `grade_to_sign` e `grade_to_execute`.
- Atributos privados: `snake_case` com prefixo `_`, por exemplo `_name`,
  `_grade`, `_is_signed`, `_grade_to_sign` e `_grade_to_execute`.
- Getters: começam com `get`, por exemplo `getName()` e `getGrade()`.
- Exceções aninhadas: usam `PascalCase` dentro da classe que as lança, por
  exemplo `Bureaucrat::GradeTooHighException`.
- Classes derivadas e abstratas: usam nomes claros, como `AAnimal` e
  `WrongAnimal`; o prefixo não torna uma classe abstrata por si só.

Exemplo de uma estrutura consistente:

```cpp
class Form
{
private:
	const std::string	_name;
	bool				_is_signed;
	const int			_grade_to_sign;
	const int			_grade_to_execute;

public:
	Form(const std::string& name, int grade_to_sign,
		int grade_to_execute);
	const std::string& getName() const;
	bool getSigned() const;
	int getGradeToSign() const;
	int getGradeToExecute() const;
};
```

[Atributos privados](#atributo "Dado armazenado dentro de um objeto") usam prefixo `_` para separar visualmente o estado interno da
[classe](#classe "Modelo que declara atributos e métodos") dos parâmetros e [métodos](#metodo "Função membro declarada dentro de uma classe"). Atributos `const` devem ser inicializados na
lista de inicialização do [construtor](#construtor "Método que inicializa um objeto"). Uma [classe abstrata](#classe-abstrata "Classe que não pode ser instanciada diretamente") é determinada por uma
[função puramente virtual](#funcao-puramente-virtual "Função virtual sem implementação na classe base"), como `virtual void makeSound() const = 0`.

## Conceitos gerais de POO

- [Classe](#classe "Modelo que declara atributos e métodos") como modelo e [objeto](#objeto "Instância concreta de uma classe") como instância.
- [Atributos](#atributo "Dados armazenados dentro de um objeto") representam estado.
- [Métodos](#metodo "Funções membro declaradas dentro de uma classe") representam comportamento.
- [Encapsulamento](#encapsulamento "Ocultar detalhes internos atrás de uma interface"):
esconder dados internos e expor uma interface.
- Composição: um objeto pode conter ou referenciar outros objetos.
- Responsabilidade única: cada classe possui um propósito claro.
- Comunicação entre objetos por meio de métodos.
- Uso de [construtores](#construtor "Método que inicializa um objeto") para inicializar objetos.
- Uso de [destrutores](#destrutor "Método chamado quando um objeto é destruído") para liberar recursos.
- [Abstração](#classe-abstrata "Manipular tipos pela sua interface"):
manipular objetos pela sua interface, não pelos detalhes internos.
- Nomes claros para [classes](#classe "Modelo que declara atributos e métodos"), [atributos](#atributo "Dados armazenados dentro de um objeto") e [métodos](#metodo "Funções membro declaradas dentro de uma classe").

## Guia rápido de sintaxe C++

O significado de alguns símbolos depende de onde aparecem:

- `objeto.membro`: acessa um [atributo](#atributo "Dado armazenado dentro de um objeto") ou [método](#metodo "Função membro declarada dentro de uma classe") de um [objeto](#objeto "Instância concreta de uma classe").
- `ponteiro->membro`: acessa um atributo ou método através de um [ponteiro](#ponteiro "Variável que guarda um endereço de memória"). É equivalente a `(*ponteiro).membro`.
- `Tipo* ponteiro`: declara um [ponteiro](#ponteiro "Variável que guarda um endereço de memória") para `Tipo`.
- `*ponteiro`: acessa o [objeto](#objeto "Instância concreta de uma classe") apontado pelo ponteiro (desreferencia).
- `&objeto`: obtém o endereço de um objeto.
- `Tipo& referencia`: declara uma [referência](#referencia "Apelido para um objeto existente") para um objeto existente.
- `new Tipo`: aloca memória e cria um [objeto](#objeto "Instância concreta de uma classe"); `delete ponteiro` destrói o objeto e libera essa memória.

### Tipos da biblioteca padrão e `std::`

Tipos como `std::string` fazem parte da biblioteca padrão do C++. Para usá-los,
inclua o cabeçalho que os declara e escreva o nome qualificado com `std::`:

```cpp
#include <string>

class Contact
{
private:
	std::string _name;

public:
	std::string getName() const;
};
```

`<string>` é o [cabeçalho](#cabecalho "Arquivo que declara tipos e interfaces"); `std` é o [namespace](#namespace "Região nomeada que organiza identificadores") da biblioteca padrão, e `string` é
o tipo declarado nele. Portanto, `std::string` significa o tipo `string` dentro
do namespace `std`. O exercício pode exigir o uso explícito de `std::`.

O cabeçalho é declarado normalmente no arquivo `.hpp` que precisa conhecer o
tipo. Ele não precisa ser incluído novamente em todos os usos do mesmo tipo.

### `delete` e `delete[]`

O operador usado para destruir precisa corresponder à forma de alocação:

| Alocação | Destruição |
|---|---|
| `Tipo* p = new Tipo();` | `delete p;` |
| `Tipo* p = new Tipo[4];` | `delete[] p;` |
| `Tipo* itens[4];` com cada posição recebendo um `new` separado | `delete itens[i];` para cada posição |

```cpp
for (int i = 0; i < 4; i++)
	delete animals[i];
```

## Conceitos estudados

### CPP00

- Diferenças básicas entre C e C++.
- Uso de `iostream` para entrada e saída.
- Uso da classe `std::string`.
- Definição de [classes](#classe "Modelo que declara atributos e métodos"), [atributos](#atributo "Dados armazenados dentro de um objeto") e [métodos](#metodo "Funções membro declaradas dentro de uma classe").
- Separação entre declaração em arquivos [`.hpp`](#cabecalho "Arquivo que declara tipos e interfaces") e [implementação](#implementacao "Arquivo que define o corpo dos métodos") em `.cpp`.
- Modificadores de acesso `public` e `private`.
- [Construtores](#construtor "Método que inicializa um objeto") e [destrutores](#destrutor "Método chamado quando um objeto é destruído").
- [Encapsulamento](#encapsulamento "Ocultar detalhes internos atrás de uma interface") de dados.
- Uso de `std::getline` para ler entradas completas.
- Validação e formatação de dados.
- Constantes, índices e manipulação de strings.
- Uso de [objetos](#objeto "Instância concreta de uma classe") em memória na pilha.

### CPP01

- Alocação de [objetos](#objeto "Instância concreta de uma classe") na pilha e no heap.
- Uso de `new` e `delete`.
- Diferença entre [ponteiro](#ponteiro "Variável que guarda um endereço de memória") e [referência](#referencia "Apelido para um objeto existente").
- Uso de referências para evitar cópias desnecessárias.
- Uso de ponteiros quando o objeto pode não existir.
- Diferença entre passar por valor, por referência e por ponteiro.
- Ciclo de vida de [objetos](#objeto "Instância concreta de uma classe") e destruição automática ou manual.
- Manipulação de ponteiros para ponteiros.
- [Ponteiros](#ponteiro "Variável que guarda um endereço de memória") para membros de uma [classe](#classe "Modelo que declara atributos e métodos").
- Uso de arrays dinâmicos com `new[]` e `delete[]`.
- Ponteiros para funções-membro.
- Uso de tabelas de despacho para escolher métodos.
- Tratamento de `stdin` com `std::getline`.
- Leitura e substituição de conteúdo em arquivos.
- Fluxo de execução com `ifstream` e `ofstream`.
- Manipulação segura de strings com `find`, `replace`, `length` e substrings.
- Uso do [método](#metodo "Funções membro declaradas dentro de uma classe") `const` em funções que não modificam o objeto.

### CPP02

- Forma Canônica Ortodoxa: construtor padrão, construtor de cópia, operador de
  atribuição e destrutor.
- Sobrecarga de operadores e conversões entre tipos.
- Representação de números em ponto fixo.
- Operadores aritméticos, de comparação, incremento e decremento.
- Funções-membro estáticas `min` e `max`.
- Conversão de `float` usando `roundf()` nos exercícios ex01 e ex02.

### CPP03

- Herança entre classes.
- Construtores e destrutores em hierarquias.
- Modificador `protected`.
- Sobrescrita de métodos com `virtual`.
- Polimorfismo dinâmico por ponteiros e referências.
- Especialização de comportamentos em `ScavTrap` e `FragTrap`.

### CPP04

- Subtipagem e polimorfismo.
- Funções virtuais e destrutores virtuais.
- Cópia rasa e cópia profunda.
- Responsabilidade pela memória armazenada em atributos ponteiro.
- Funções puramente virtuais e classes abstratas.
- Hierarquia `Animal`, `Dog`, `Cat` e `AAnimal`.

## CPP00: Introdução ao C++ e classes

O CPP00 introduz a diferença entre C e C++ sem começar por herança ou
polimorfismo. Os primeiros conceitos são a declaração de [classes](#classe "Modelo que declara atributos e métodos"), a separação entre atributos privados e interface pública e o uso de
[objetos](#objeto "Instância concreta de uma classe") em memória na pilha.

Uma [classe](#classe "Modelo que declara atributos e métodos") define um novo tipo com
[dados](#atributo "Dados armazenados dentro de um objeto") e
[métodos](#metodo "Funções membro declaradas dentro de uma classe"). A parte
`private` protege o estado interno e `public` oferece a interface usada pelo
restante do programa.

```cpp
class Contact
{
private:
	std::string _name;

public:
	Contact();
	void setName(const std::string& name);
	const std::string& getName() const;
};
```

Nesse exemplo, `_name` representa o estado do objeto e os métodos controlam
como esse estado é alterado ou consultado. Se o código precisar apenas ler
`_name`, o getter pode ser `const`.

- `class` define um novo tipo com dados e comportamentos.
- `private` restringe o acesso aos dados internos.
- `public` expõe os [métodos](#metodo "Funções membro declaradas dentro de uma classe") da interface.
- O [construtor](#construtor "Método que inicializa um objeto") prepara o objeto antes do primeiro uso.
- O [destrutor](#destrutor "Método chamado quando um objeto é destruído") executa a limpeza automática ao final do ciclo de vida.
- [`std::string`](#namespace "Tipo da biblioteca padrão") representa texto e evita trabalhar diretamente com `char*`.
- [`std::getline`](#namespace "Entrada completa do objeto std::cin") lê uma linha inteira da entrada.

## CPP01: Memória, referências e ponteiros

O CPP01 separa objetos que vivem automaticamente na pilha daqueles que são
criados manualmente no heap. O modo de armazenamento também influencia como o
objeto é passado entre funções.

```cpp
Zombie zombie("Franco"); // pilha
Zombie* heapZombie = newZombie("Jorge"); // heap

zombie.announce();
heapZombie->announce();
delete heapZombie;
```

A referência representa um objeto que já existe:

```cpp
void heal(Zombie& zombie);
```

O ponteiro representa um endereço e pode indicar que o objeto não existe:

```cpp
Zombie* zombie = NULL;
```

A responsabilidade de liberar objetos criados por `new` pertence ao código que
os cria. Objetos na pilha não precisam ser destruídos manualmente.

- Na pilha, o [destrutor](#destrutor "Método chamado quando um objeto é destruído") executa ao sair do escopo.
- No heap, `new` cria o objeto e `delete` libera a memória.
- Uma [referência](#referencia "Apelido para um objeto existente") representa um objeto existente e não precisa ser desalocada.
- Um [ponteiro](#ponteiro "Variável que guarda um endereço de memória") pode representar ausência com `NULL` ou `nullptr`, conforme o padrão permitido.
- Passar por referência evita cópia e permite modificar o objeto original.
- Passar por ponteiro permite decidir se o objeto existe ou não.
- `new[]` exige `delete[]`; `new` exige `delete`.
- Arquivos são tratados com `ifstream` para leitura e `ofstream` para escrita.

## CPP02: Forma Canônica Ortodoxa, sobrecarga e ponto fixo

O CPP02 aprofunda a [classe](#classe "Modelo que declara atributos e métodos") `Fixed` e introduz a representação de números em
ponto fixo. Também pratica sobrecarga de operadores. Por exemplo, a sobrecarga
do operador `<<` permite enviar um objeto `Fixed` para um fluxo de saída como
`std::cout`. Essa sobrecarga é um exemplo de polimorfismo ad hoc: a operação
tem implementações diferentes conforme os tipos envolvidos. Aqui, isso não
significa herança nem polimorfismo dinâmico com funções virtuais.

Os exercícios praticam:

- [Forma Canônica Ortodoxa](#forma-canonica-ortodoxa "Conjunto básico de operações especiais de uma classe"): [construtor padrão](#construtor-padrao "Construtor sem argumentos obrigatórios"), [construtor de cópia](#construtor-copia "Construtor que cria uma cópia de outro objeto"),
  [operador de atribuição](#operador-atribuicao "Operador usado para atribuir estado a um objeto existente") e [destrutor](#destrutor "Método chamado quando um objeto é destruído").
- Construtores sobrecarregados e conversão entre `int`, `float` e `Fixed`.
- [Sobrecarga](#sobrecarga "Várias funções ou operadores com nomes iguais e assinaturas diferentes") do operador de inserção `<<` para exibir valores.
- Sobrecarga de operadores de comparação, aritméticos e de incremento e
  decremento, incluindo as formas prefixada e pós-fixada.
- Funções-membro estáticas `min` e `max`, com versões para objetos constantes
  e não constantes.
- Representação de números usando aritmética de ponto fixo, preservando uma
  quantidade definida de bits fracionários.
- Uso de `roundf()` na conversão de `float` para ponto fixo nos exercícios
  ex01 e ex02, arredondando o valor escalonado antes de armazená-lo.

Como regra geral, do CPP02 ao CPP09, as [classes](#classe "Modelo que declara atributos e métodos") devem seguir a [Forma Canônica Ortodoxa](#forma-canonica-ortodoxa "Conjunto básico de operações especiais de uma classe"), a menos que o enunciado de um exercício indique explicitamente o
contrário.

`-Wshadow` é uma opção do compilador que alerta sobre nomes que ocultam outros
nomes; ela não aparece nos Makefiles do cpp02 deste repositório.

### O fator de escala

Na classe `Fixed`, com 8 bits fracionários, o fator de escala é:

```cpp
const int scale = 1 << _n_bits; // 256
```

O valor bruto `_n` representa o valor real multiplicado por `scale`. Por
exemplo, `1.5` tem valor bruto `384`, e `2` tem valor bruto `512`.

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

## CPP03: Herança

Neste repositório, o CPP03 cobre os exercícios ex00 a ex02. O tema central é
[herança](#heranca "Relacionamento entre classes base e derivadas"): criar [classes derivadas](#classe-derivada "Classe criada a partir de uma classe base") que reutilizam e especializam o comportamento
de uma [classe base](#classe-base "Classe da qual outras classes derivam").

- `ScavTrap` e `FragTrap` herdam de `ClapTrap` e inicializam seus próprios
  valores de pontos de vida, energia e dano.
- `ScavTrap` sobrescreve `attack()` e adiciona `guardGate()`.
- `FragTrap` herda `attack()` de `ClapTrap` e adiciona `highFivesGuys()`.
- Acesso `protected` permite às [classes derivadas](#classe-derivada "Classe criada a partir de uma classe base") trabalhar com os [atributos](#atributo "Dados armazenados dentro de um objeto")
  herdados.
- [Construtores](#construtor "Método que inicializa um objeto"), [operadores de cópia](#construtor-copia "Construtor que cria uma cópia de outro objeto") e [destrutores](#destrutor "Método chamado quando um objeto é destruído") das classes derivadas
  mostram como a construção, cópia e destruição envolvem a classe base.
- O [método virtual](#funcao-virtual "Método cuja implementação pode ser escolhida dinamicamente") `attack()` demonstra [sobrescrita](#sobrescrita "Implementação própria de uma função virtual herdada") e [polimorfismo dinâmico](#polimorfismo "Comportamento escolhido pelo tipo real do objeto")
  quando chamado por uma referência ou ponteiro para `ClapTrap`.

## CPP04: Subtipagem, polimorfismo, cópia profunda e classes abstratas

O CPP04 trabalha [polimorfismo](#polimorfismo "Comportamento escolhido pelo tipo real do objeto") usando uma hierarquia de [classes derivadas](#classe-derivada "Classe criada a partir de uma classe base") de
`Animal`. O objetivo é entender por que o tipo usado no ponteiro ou na
referência nem sempre decide qual implementação de um método será executada.

### Funções virtuais

Uma [função declarada como `virtual`](#funcao-virtual "Método cuja implementação pode ser escolhida dinamicamente") em uma [classe base](#classe-base "Classe da qual outras classes derivam") pode ser [sobrescrita](#sobrescrita "Implementação própria de uma função virtual herdada")
pelas classes derivadas:

```cpp
class Animal {
public:
	virtual ~Animal();
	virtual void makeSound() const;
};

class Dog : public Animal {
public:
	void makeSound() const;
};
```

Ao chamar `makeSound()` por meio de um ponteiro ou referência para `Animal`,
uma função virtual executa a implementação correspondente ao tipo real do
objeto:

```cpp
Animal* animal = new Dog();
animal->makeSound(); // executa Dog::makeSound()
delete animal;
```

Isso é [polimorfismo dinâmico](#polimorfismo "Comportamento escolhido pelo tipo real do objeto"): a decisão da implementação ocorre em tempo de
execução. Sem `virtual`, o compilador escolhe a versão da classe usada no tipo
estático da variável. O exemplo `WrongAnimal`/`WrongCat` mostra esse problema:
por meio de `WrongAnimal*`, `makeSound()` chama a implementação de
`WrongAnimal`, não a de `WrongCat`.

### Destrutor virtual

Quando [objetos derivados](#classe-derivada "Classe criada a partir de uma classe base") podem ser destruídos por [ponteiros](#ponteiro "Variável que guarda um endereço de memória") da [classe base](#classe-base "Classe da qual outras classes derivam"),
o [destrutor](#destrutor "Método chamado quando um objeto é destruído") da base deve ser virtual:

```cpp
virtual ~Animal();
```

Assim, `delete` em um `Animal*` também chama o destrutor da classe derivada.
Sem isso, recursos próprios de `Dog` ou `Cat`, como um `Brain`, podem não ser
liberados corretamente.

### Cópia rasa e cópia profunda

Cópias simples não são suficientes quando uma [classe](#classe "Modelo que declara atributos e métodos") possui um [ponteiro](#ponteiro "Variável que guarda um endereço de memória") que
possui memória alocada. Uma cópia rasa copiaria apenas o endereço:

```cpp
Dog copy = original;
```

Nesse caso, `original` e `copy` poderiam apontar para o mesmo `Brain`. Alterar
um objeto afetaria o outro, e os dois destrutores poderiam tentar liberar a
mesma memória.

Uma cópia profunda cria uma nova memória e copia o conteúdo:

```cpp
Dog::Dog(const Dog& other)
	: Animal(other), _brain(new Brain(*other._brain))
{
}
```

O operador de atribuição também precisa tratar o objeto existente:

```cpp
Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		Animal::operator=(other);
		*_brain = *other._brain;
	}
	return *this;
}
```

Nos exercícios ex01, `Dog` e `Cat` possuem `Brain*`. Isso exige cópia
profunda no construtor de cópia e no operador de atribuição. O destrutor
libera o `Brain` com `delete`, enquanto o programa utiliza `delete` ou
`delete[]` conforme a forma usada para alocar cada objeto.

### Funções puramente virtuais e classes abstratas

Uma [função puramente virtual](#funcao-puramente-virtual "Função virtual sem implementação na classe base") não fornece implementação na [classe base](#classe-base "Classe da qual outras classes derivam"):

```cpp
virtual void makeSound() const = 0;
```

Uma [classe](#classe "Modelo que declara atributos e métodos") que possui pelo menos uma [função puramente virtual](#funcao-puramente-virtual "Função virtual sem implementação na classe base") é [abstrata](#classe-abstrata "Classe que não pode ser instanciada diretamente") e não
pode ser instanciada diretamente. Uma classe derivada que não sobrescreve esse
método também continua abstrata; para ser concreta e poder ser instanciada,
deve fornecer sua própria implementação. No ex02, `AAnimal` representa essa
ideia:

```cpp
AAnimal* animal = new Dog();
animal->makeSound();
```

Um objeto concreto continua sendo necessário para instanciar `Dog` ou `Cat`.
Essas classes implementam `makeSound()`, e o ponteiro pode continuar usando a
abstração `AAnimal` para armazenar e manipular objetos derivados.
