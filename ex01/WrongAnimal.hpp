#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <string>

class WrongAnimal
{
protected:
	std::string	type;

public:
	WrongAnimal();
	WrongAnimal(WrongAnimal const & src);
	virtual ~WrongAnimal();
	WrongAnimal &	operator=(WrongAnimal const & rhs);

	std::string const &	getType() const;
	void			makeSound() const; // not virtual on purpose
};

#endif
