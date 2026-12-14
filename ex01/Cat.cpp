#include "Cat.hpp"
# include <iostream>

Cat::Cat() : Animal(), brain(new Brain())
{
	type = "Cat";
	std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(Cat const & src) : Animal(src), brain(new Brain(*src.brain))
{
	std::cout << "Cat copy constructor called" << std::endl;
}

Cat::~Cat()
{
	delete brain;
	std::cout << "Cat destructor called" << std::endl;
}

Cat &	Cat::operator=(Cat const & rhs)
{
	std::cout << "Cat copy assignment operator called" << std::endl;
	if (this != &rhs)
	{
		Animal::operator=(rhs);
		Brain *	newBrain = new Brain(*rhs.brain);
		delete brain;
		brain = newBrain;
	}
	return (*this);
}

void	Cat::makeSound() const
{
	std::cout << "* Meow! Meow! *" << std::endl;
}

Brain *	Cat::getBrain() const
{
	return (brain);
}
