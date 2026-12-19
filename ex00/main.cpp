#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "=== Animal / Dog / Cat ===" << std::endl;
	const Animal*	meta = new Animal();
	const Animal*	j = new Dog();
	const Animal*	i = new Cat();

	std::cout << "j type: " << j->getType() << std::endl;
	std::cout << "i type: " << i->getType() << std::endl;
	std::cout << "i sound: ";
	i->makeSound();
	std::cout << "j sound: ";
	j->makeSound();
	std::cout << "meta sound: ";
	meta->makeSound();
	delete meta;
	delete j;
	delete i;

	std::cout << std::endl << "=== WrongAnimal / WrongCat (makeSound is not virtual) ===" << std::endl;
	const WrongAnimal*	wrongMeta = new WrongAnimal();
	const WrongAnimal*	wrongCat = new WrongCat();

	std::cout << "wrongCat type: " << wrongCat->getType() << std::endl;
	std::cout << "wrongCat through WrongAnimal*: ";
	wrongCat->makeSound(); // WrongAnimal sound, not WrongCat's
	std::cout << "wrongMeta through WrongAnimal*: ";
	wrongMeta->makeSound();
	delete wrongMeta;
	delete wrongCat;

	std::cout << std::endl << "=== WrongCat used directly ===" << std::endl;
	WrongCat	directWrongCat;
	std::cout << "directWrongCat sound: ";
	directWrongCat.makeSound();

	return (0);
}
