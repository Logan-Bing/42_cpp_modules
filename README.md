*This project has been created as part of the 42 curriculum by llugez*

# C++ modules

The C++ modules of the 42 curriculum: a step-by-step introduction to object-oriented programming in C++98.

| Module | Topics | Exercises |
|---|---|---|
| `cpp1` | Memory allocation, references, pointers to members, file streams | Zombie, HumanA/HumanB, FileReplacer, Harl |
| `cpp2` | Orthodox canonical form, operator overloading, fixed-point numbers ([notes](cpp2/Readme.md)) | Fixed, Point, bsp |
| `cpp3` | Inheritance | ClapTrap, ScavTrap, FragTrap, DiamondTrap |
| `cpp4` | Polymorphism, abstract classes, interfaces | Animal, Brain, AMateria |
| `cpp5` | Exceptions | Bureaucrat, Form, Intern |
| `cpp6` | C++ casts | ScalarConverter, Serializer, Base |
| `cpp7` | Templates | whatever, iter, Array |
| `cpp8` | Templated containers, iterators, algorithms | easyfind, Span, MutantStack |
| `cpp9` | STL containers | BitcoinExchange, RPN, PmergeMe |

## Build

Each exercise has its own Makefile:

```bash
cd cpp8/ex01
make
```

The executable name is set by `NAME` in the Makefile.
