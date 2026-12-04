#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <string>
#include <iostream>

class Bureaucrat
{
	private:
		const std::string	name_;
		short				grade_;
	
	public:
		Bureaucrat(void);
		Bureaucrat(std::string name, short nb);
		Bureaucrat(const Bureaucrat& src);
		Bureaucrat	&operator=(Bureaucrat const &src);
		~Bureaucrat(void);
		std::string	getName();
		short		getGrade();
};

#endif