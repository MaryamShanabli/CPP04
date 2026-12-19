#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

// Animal is abstract: this line must not compile.
// Animal	animal;

int	main(void)
{
	std::cout << "=== Animal is abstract: it cannot be instantiated ===" << std::endl;

	Dog	dog;
	Cat	cat;
	std::cout << dog.getType() << " and " << cat.getType() << " are still concrete" << std::endl;

	return (0);
}
