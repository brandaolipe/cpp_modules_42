#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(void)
	: name_("Nameless"),
	grade_(150)
{
	std::cout << "Bureaucrat default constructor called\n";
}

Bureaucrat::Bureaucrat(std::string name, short nb = 150)
{
	std::cout << "Bureaucrat " << this->name_ << "created with the grade: "
	<< this->grade_ << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& src)
{

}

Bureaucrat	&Bureaucrat::operator=(Bureaucrat const &src)
{

}

Bureaucrat::~Bureaucrat() {};