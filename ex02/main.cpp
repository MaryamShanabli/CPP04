#include "Animal.hpp"
# include "Dog.hpp"
# include "Cat.hpp"
# include "Brain.hpp"
# include "WrongAnimal.hpp"
# include "WrongCat.hpp"
# include <iostream>

// Animal is now abstract: the following line must NOT compile.
// Animal	animal;

int	main(void)
{
	std::cout << "=== Animal is abstract: only Dog and Cat can be created ===" << std::endl;
	const Animal*	j = new Dog();
	const Animal*	i = new Cat();

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound();
	j->makeSound();

	delete j;
	delete i;

	std::cout << std::endl << "=== Array of animals: half dogs, half cats ===" << std::endl;
	const int	count = 10;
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

	std::cout << std::endl << "=== Deep copy of a Dog through the copy constructor ===" << std::endl;
	Dog	dog;
	dog.getBrain()->ideas[0] = "I want a bone";
	Dog	dogCopy(dog);
	std::cout << "original idea:  " << dog.getBrain()->ideas[0] << std::endl;
	std::cout << "copy idea:      " << dogCopy.getBrain()->ideas[0] << std::endl;
	dogCopy.getBrain()->ideas[0] = "I want a nap";
	std::cout << "after changing the copy:" << std::endl;
	std::cout << "original idea:  " << dog.getBrain()->ideas[0] << std::endl;
	std::cout << "copy idea:      " << dogCopy.getBrain()->ideas[0] << std::endl;

	std::cout << std::endl << "=== Deep copy of a Cat through the assignment operator ===" << std::endl;
	Cat	cat;
	cat.getBrain()->ideas[1] = "I want fish";
	Cat	catCopy;
	catCopy = cat;
	std::cout << "original idea:  " << cat.getBrain()->ideas[1] << std::endl;
	std::cout << "copy idea:      " << catCopy.getBrain()->ideas[1] << std::endl;
	catCopy.getBrain()->ideas[1] = "I want milk";
	std::cout << "after changing the copy:" << std::endl;
	std::cout << "original idea:  " << cat.getBrain()->ideas[1] << std::endl;
	std::cout << "copy idea:      " << catCopy.getBrain()->ideas[1] << std::endl;

	std::cout << std::endl << "=== WrongAnimal / WrongCat still work ===" << std::endl;
	const WrongAnimal*	wrongCat = new WrongCat();
	wrongCat->makeSound();
	delete wrongCat;

	return (0);
}
