#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <string>

class Animal
{
protected:
	std::string	type;

public:
	Animal();
	Animal(Animal const & src);
	virtual ~Animal();
	Animal &	operator=(Animal const & rhs);

	std::string const &	getType() const;
	virtual void		makeSound() const = 0;
};

#endif
