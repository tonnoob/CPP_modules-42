# CPP_modules-42

Resolução dos módulos de C++ da 42.

É uma série de listas de exercícios que ensinam você a usar C++ e entender POO (Programação orientada a Objeto), então cada exercício busca te mostrar algo novo a ser implementado, no total são 10 listas, começando em 00.

## Navegação

- [Por que C++ e programação orientada a objetos](#por-que-c-e-programação-orientada-a-objetos)
- [Glossário essencial](#glossário-essencial)
- [Guia de convenções](#guia-de-convenções)
- [Guia rápido de sintaxe C++](#guia-rápido-de-sintaxe-c)
- [Conceitos gerais de POO](#conceitos-gerais-de-poo)
- [CPP00](#cpp00)
- [CPP01](#cpp01)
- [CPP02](#cpp02-forma-canônica-ortodoxa-sobrecarga-e-ponto-fixo)
- [CPP03](#cpp03-herança)
- [CPP04](#cpp04-subtipagem-polimorfismo-cópia-profunda-e-classes-abstratas)

## Por que C++ e programação orientada a objetos

O C é uma linguagem de programação procedural. Nesse modelo, o programa é
organizado principalmente por funções que manipulam estruturas de dados. Isso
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
adicionar recursos de orientação a objetos ao C. O objetivo não foi substituir a
programação procedural, mas permitir que dados e operações fossem agrupados em
classes. O C++ manteve muitos recursos e conceitos compatíveis com C, enquanto
adicionou classes, herança, polimorfismo, referências, templates e outros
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

Esse modelo ajuda a resolver problemas como:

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

- **Classe:** modelo ou tipo que declara atributos e métodos. `Animal` é uma
  classe que representa um animal.
- **Objeto:** instância concreta de uma classe. `Dog dog;` cria um objeto `dog`
  do tipo `Dog`.
- **Instanciação:** ação de criar um objeto a partir de uma classe.
- **Instância:** outro nome para objeto. Instanciação cria uma instância.
- **Atributo:** dado armazenado dentro de um objeto. `_type` é um atributo da
  classe `Animal`.
- **Campo:** termo geral para um dado declarado em uma classe ou estrutura.
  Neste repositório, atributos privados são chamados de campos.
- **Método:** função membro declarada dentro de uma classe. `makeSound()` é um
  método de `Animal`.
- **Função membro:** mesmo conceito de método em C++; pertence a uma classe e
  pode acessar seus atributos.
- **Função livre:** função que não pertence a uma classe. `printAnimal()` seria
  uma função livre que recebe um `Animal` como parâmetro.
- **Construtor:** método especial que inicializa um objeto no momento em que ele
  é criado.
- **Construtor padrão:** construtor que pode ser chamado sem argumentos.
- **Construtor parametrizado:** construtor que recebe argumentos para definir o
  estado inicial do objeto.
- **Construtor de cópia:** construtor que cria um objeto copiando outro objeto
  do mesmo tipo.
- **Operador de atribuição:** operador `=` que copia ou transfere o estado de um
  objeto para um objeto já existente.
- **Destrutor:** método especial chamado quando um objeto deixa de existir. É
  usado para liberar recursos que o objeto possui.
- **Forma Canônica Ortodoxa:** conjunto de operações básico para uma classe:
  construtor padrão, construtor de cópia, operador de atribuição e destrutor.
- **Referência:** apelido para um objeto existente. `Animal&` representa uma
  referência para um objeto do tipo `Animal`.
- **Ponteiro:** variável que guarda um endereço de memória e pode apontar para um
  objeto.
- **Namespace:** região nomeada que organiza identificadores e evita colisões.
  `std::string` usa o namespace `std`.
- **Cabeçalho:** arquivo `.hpp` ou `.h` que declara tipos e interfaces para serem
  compartilhados por outros arquivos.
- **Implementação:** código dentro de um arquivo `.cpp` que define o corpo dos
  métodos declarados no cabeçalho.
- **Interface pública:** conjunto de métodos e tipos acessíveis a quem usa uma
  classe.
- **Encapsulamento:** esconder detalhes internos e controlar o acesso por meio
  de uma interface pública.
- **Herança:** criação de uma classe derivada a partir de uma classe base. Uma
  classe derivada reutiliza e pode especializar o comportamento da base.
- **Classe derivada:** classe criada a partir de outra classe, por exemplo
  `Dog : public Animal`.
- **Classe base:** classe da qual outra classe deriva, por exemplo `Animal` em
  relação a `Dog`.
- **Polimorfismo:** capacidade de tratar objetos derivados por meio de uma
  referência ou ponteiro para a classe base, escolhendo a implementação correta.
- **Função virtual:** método que pode ser sobrescrito por uma classe derivada e
  chamado dinamicamente por uma referência ou ponteiro da base.
- **Função puramente virtual:** função virtual sem implementação na classe base,
  declarada com `= 0`.
- **Classe abstrata:** classe que possui pelo menos uma função puramente virtual
  e não pode ser instanciada diretamente.
- **Sobrescrita:** fornecimento de uma implementação própria de uma função
  virtual em uma classe derivada.
- **Sobrecarga:** declaração de várias funções ou operadores com o mesmo nome,
  mas assinaturas diferentes.
- **Exceção:** objeto que representa uma condição excepcional durante a
  execução. É lançado por `throw` e tratado por `catch`.
- **Classe aninhada:** classe declarada dentro de outra classe, como
  `Dog::InvalidBreedException`.
- **Template:** mecanismo que permite escrever código parametrizado por tipo,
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

Atributos privados usam prefixo `_` para separar visualmente o estado interno da
classe dos parâmetros e métodos. Atributos `const` devem ser inicializados na
lista de inicialização do construtor. Uma classe abstrata é determinada por uma
função puramente virtual, como `virtual void makeSound() const = 0`.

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

## Guia rápido de sintaxe C++

O significado de alguns símbolos depende de onde aparecem:

- `objeto.membro`: acessa um atributo ou método de um objeto.
- `ponteiro->membro`: acessa um atributo ou método através de um ponteiro. É equivalente a `(*ponteiro).membro`.
- `Tipo* ponteiro`: declara um ponteiro para `Tipo`.
- `*ponteiro`: acessa o objeto apontado pelo ponteiro (desreferencia).
- `&objeto`: obtém o endereço de um objeto.
- `Tipo& referencia`: declara uma referência para um objeto existente.
- `new Tipo`: aloca memória e cria um objeto; `delete ponteiro` destrói o objeto e libera essa memória.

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

`<string>` é o cabeçalho; `std` é o namespace da biblioteca padrão, e `string` é
o tipo declarado nele. Portanto, `std::string` significa o tipo `string` dentro
do namespace `std`. Não é o `std::` que indica qual biblioteca deve ser
incluída: o `#include` faz isso. Por exemplo, `std::cout` é declarado em
`<iostream>`.

Em projetos da 42, os exercícios podem pedir que tipos da biblioteca padrão
sejam escritos com o namespace explícito, por exemplo `std::string`, em vez de
`using namespace std;`. Essa exigência deve ser conferida no enunciado e nas
normas aplicáveis ao módulo.

O cabeçalho é declarado normalmente no arquivo `.hpp` que precisa conhecer o
tipo. Ele não precisa ser incluído novamente em todos os usos do mesmo tipo.
Por exemplo, se `Contact.hpp` inclui `<string>`, `Contact.cpp` não precisa
repetir `#include <string>` para usar o tipo já declarado pelo header que
incluiu. Isso é diferente de repetir `std::` em cada declaração ou expressão:
a qualificação pode ser evitada por `using`, mas isso não é recomendado quando
a regra exige nomes explícitos. Em nomes qualificados, escrever `std::string`
também deixa clara a origem do tipo e o diferencia de uma classe própria como
`Contact`.

Exemplo:

```cpp
Objeto objeto;
Objeto* ponteiro = new Objeto();
Objeto& referencia = objeto;

objeto.executar();             // objeto: usa ponto
ponteiro->executar();          // ponteiro: usa ->
(*ponteiro).executar();        // forma equivalente a ->
referencia.executar();         // referência: usa ponto

delete ponteiro;
```

Uma referência é um apelido para um objeto existente; um ponteiro guarda um endereço e pode ser redirecionado para outro objeto. Ao usar `new`, libere o objeto com `delete` quando não precisar mais dele.

### `delete` e `delete[]`

O operador usado para destruir precisa corresponder à forma de alocação:

| Alocação | Destruição |
|---|---|
| `Tipo* p = new Tipo();` | `delete p;` |
| `Tipo* p = new Tipo[4];` | `delete[] p;` |
| `Tipo* itens[4];` com cada posição recebendo um `new` separado | `delete itens[i];` para cada posição |

Por exemplo, `Animal* animals[4]` é um array de quatro ponteiros. Cada posição
guarda o endereço de um objeto alocado separadamente, como um `Dog` ou um
`Cat`. O array em si não foi criado com `new[]`; por isso, `delete[] animals`
é incorreto. Cada objeto deve ser destruído individualmente:

```cpp
for (int i = 0; i < 4; i++)
	delete animals[i];
```

Como esses ponteiros são do tipo `Animal*`, `Animal` precisa ter um destrutor
virtual (`virtual ~Animal();`). Assim, cada `delete animals[i]` chama primeiro
o destrutor do tipo real (`Dog` ou `Cat`) e depois `Animal::~Animal()`,
liberando também os recursos da classe derivada.

## CPP02: Forma Canônica Ortodoxa, sobrecarga e ponto fixo

O CPP02 aprofunda a classe `Fixed` e introduz a representação de números em
ponto fixo. Também pratica sobrecarga de operadores. Por exemplo, a sobrecarga
do operador `<<` permite enviar um objeto `Fixed` para um fluxo de saída como
`std::cout`. Essa sobrecarga é um exemplo de polimorfismo ad hoc: a operação
tem implementações diferentes conforme os tipos envolvidos. Aqui, isso não
significa herança nem polimorfismo dinâmico com funções virtuais.

Os exercícios praticam:

- Forma Canônica Ortodoxa: construtor padrão, construtor de cópia,
  operador de atribuição e destrutor.
- Construtores sobrecarregados e conversão entre `int`, `float` e `Fixed`.
- Sobrecarga do operador de inserção `<<` para exibir valores.
- Sobrecarga de operadores de comparação, aritméticos e de incremento e
  decremento, incluindo as formas prefixada e pós-fixada.
- Funções-membro estáticas `min` e `max`, com versões para objetos constantes
  e não constantes.
- Representação de números usando aritmética de ponto fixo, preservando uma
  quantidade definida de bits fracionários.
- Uso de `roundf()` na conversão de `float` para ponto fixo nos exercícios
  ex01 e ex02, arredondando o valor escalonado antes de armazená-lo.

Como regra geral, do CPP02 ao CPP09, as classes devem seguir a Forma Canônica
Ortodoxa, a menos que o enunciado de um exercício indique explicitamente o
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
herança: criar classes derivadas que reutilizam e especializam o comportamento
de uma classe base.

- `ScavTrap` e `FragTrap` herdam de `ClapTrap` e inicializam seus próprios
  valores de pontos de vida, energia e dano.
- `ScavTrap` sobrescreve `attack()` e adiciona `guardGate()`.
- `FragTrap` herda `attack()` de `ClapTrap` e adiciona `highFivesGuys()`.
- Acesso `protected` permite às classes derivadas trabalhar com os atributos
  herdados.
- Construtores, operadores de cópia e destrutores das classes derivadas
  mostram como a construção, cópia e destruição envolvem a classe base.
- O método virtual `attack()` demonstra sobrescrita e polimorfismo dinâmico
  quando chamado por uma referência ou ponteiro para `ClapTrap`.

## CPP04: Subtipagem, polimorfismo, cópia profunda e classes abstratas

O CPP04 trabalha polimorfismo usando uma hierarquia de classes derivadas de
`Animal`. O objetivo é entender por que o tipo usado no ponteiro ou na
referência nem sempre decide qual implementação de um método será executada.

### Funções virtuais

Uma função declarada como `virtual` em uma classe base pode ser sobrescrita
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

Isso é polimorfismo dinâmico: a decisão da implementação ocorre em tempo de
execução. Sem `virtual`, o compilador escolhe a versão da classe usada no tipo
estático da variável. O exemplo `WrongAnimal`/`WrongCat` mostra esse problema:
por meio de `WrongAnimal*`, `makeSound()` chama a implementação de
`WrongAnimal`, não a de `WrongCat`.

### Destrutor virtual

Quando objetos derivados podem ser destruídos por ponteiros da classe base,
o destrutor da base deve ser virtual:

```cpp
virtual ~Animal();
```

Assim, `delete` em um `Animal*` também chama o destrutor da classe derivada.
Sem isso, recursos próprios de `Dog` ou `Cat`, como um `Brain`, podem não ser
liberados corretamente.

### Cópia rasa e cópia profunda

Cópias simples não são suficientes quando uma classe possui um ponteiro que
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

Uma função puramente virtual não fornece implementação na classe base:

```cpp
virtual void makeSound() const = 0;
```

Uma classe que possui pelo menos uma função puramente virtual é abstrata e não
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
