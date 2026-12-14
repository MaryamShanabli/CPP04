#include "Dog.hpp"
# include <iostream>

Dog::Dog() : Animal(), brain(new Brain())
{
	type = "Dog";
	std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(Dog const & src) : Animal(src), brain(new Brain(*src.brain))
{
	std::cout << "Dog copy constructor called" << std::endl;
}

Dog::~Dog()
{
	delete brain;
	std::cout << "Dog destructor called" << std::endl;
}

Dog &	Dog::operator=(Dog const & rhs)
{
	std::cout << "Dog copy assignment operator called" << std::endl;
	if (this != &rhs)
	{
		Animal::operator=(rhs);
		Brain *	newBrain = new Brain(*rhs.brain);
		delete brain;
		brain = newBrain;
	}
	return (*this);
}

void	Dog::makeSound() const
{
	std::cout << "* Woof! Woof! *" << std::endl;
}

Brain *	Dog::getBrain() const
{
	return (brain);
}
