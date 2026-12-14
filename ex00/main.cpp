#include "Animal.hpp"
# include "Dog.hpp"
# include "Cat.hpp"
# include "WrongAnimal.hpp"
# include "WrongCat.hpp"
# include <iostream>

int	main(void)
{
	std::cout << "=== Subject example ===" << std::endl;
	const Animal*	meta = new Animal();
	const Animal*	j = new Dog();
	const Animal*	i = new Cat();

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); // will output the cat sound!
	j->makeSound();
	meta->makeSound();

	delete meta;
	delete j;
	delete i;

	std::cout << std::endl << "=== Stack objects, copies and assignment ===" << std::endl;
	Dog	dog;
	Cat	cat;
	std::cout << dog.getType() << ": ";
	dog.makeSound();
	std::cout << cat.getType() << ": ";
	cat.makeSound();

	Dog	dogCopy(dog);
	Cat	catCopy;
	catCopy = cat;
	std::cout << dogCopy.getType() << ": ";
	dogCopy.makeSound();
	std::cout << catCopy.getType() << ": ";
	catCopy.makeSound();

	std::cout << std::endl << "=== Polymorphism through Animal pointers ===" << std::endl;
	Animal*	animals[4];
	for (int k = 0; k < 4; ++k)
	{
		if (k % 2 == 0)
			animals[k] = new Dog();
		else
			animals[k] = new Cat();
	}
	for (int k = 0; k < 4; ++k)
	{
		std::cout << animals[k]->getType() << ": ";
		animals[k]->makeSound();
	}
	for (int k = 0; k < 4; ++k)
		delete animals[k];

	std::cout << std::endl << "=== WrongAnimal / WrongCat ===" << std::endl;
	const WrongAnimal*	wrongMeta = new WrongAnimal();
	const WrongAnimal*	wrongCat = new WrongCat();
	std::cout << "type through WrongAnimal pointer: " << wrongCat->getType() << std::endl;
	wrongCat->makeSound(); // will output the WrongAnimal sound!
	wrongMeta->makeSound();
	delete wrongMeta;
	delete wrongCat;

	std::cout << std::endl << "=== Direct WrongCat object ===" << std::endl;
	WrongCat	realWrongCat;
	std::cout << realWrongCat.getType() << ": ";
	realWrongCat.makeSound();

	return (0);
}
