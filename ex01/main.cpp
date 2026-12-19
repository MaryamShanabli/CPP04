#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "=== Array of Animals: half Dog, half Cat ===" << std::endl;
	const int	count = 4;
	Animal*		animals[count];

	for (int k = 0; k < count; ++k)
	{
		if (k < count / 2)
			animals[k] = new Dog();
		else
			animals[k] = new Cat();
	}
	for (int k = 0; k < count; ++k)
	{
		std::cout << animals[k]->getType() << ": ";
		animals[k]->makeSound();
	}
	for (int k = 0; k < count; ++k)
		delete animals[k];

	std::cout << std::endl << "=== Deep copy: Dog copy constructor ===" << std::endl;
	Dog	dog;
	dog.getBrain()->ideas[0] = "I want a bone";
	Dog	dogCopy(dog);
	dogCopy.getBrain()->ideas[0] = "I want a nap";
	std::cout << "dog original idea: " << dog.getBrain()->ideas[0] << std::endl;
	std::cout << "dog copy idea:     " << dogCopy.getBrain()->ideas[0] << std::endl;

	std::cout << std::endl << "=== Deep copy: Cat assignment operator ===" << std::endl;
	Cat	cat;
	cat.getBrain()->ideas[0] = "I want fish";
	Cat	catCopy;
	catCopy = cat;
	catCopy.getBrain()->ideas[0] = "I want milk";
	std::cout << "cat original idea: " << cat.getBrain()->ideas[0] << std::endl;
	std::cout << "cat copy idea:     " << catCopy.getBrain()->ideas[0] << std::endl;

	return (0);
}
