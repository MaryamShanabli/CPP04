#include "Animal.hpp"
# include <iostream>

Animal::Animal() : type("Animal")
{
	std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(Animal const & src) : type(src.type)
{
	std::cout << "Animal copy constructor called" << std::endl;
}

Animal::~Animal()
{
	std::cout << "Animal destructor called" << std::endl;
}

Animal &	Animal::operator=(Animal const & rhs)
{
	std::cout << "Animal copy assignment operator called" << std::endl;
	if (this != &rhs)
		type = rhs.type;
	return (*this);
}

std::string const &	Animal::getType() const
{
	return (type);
}

void	Animal::makeSound() const
{
	std::cout << "* generic animal sound *" << std::endl;
}
