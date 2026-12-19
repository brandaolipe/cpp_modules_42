#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(void)
	: name_("Nameless"),
	grade_(150)
{}

Bureaucrat::Bureaucrat(std::string name, short nb)
	: name_(name),
	grade_(nb)
{
	if (nb > 150)
		throw GradeTooLowException();
	if (nb < 1)
		throw GradeTooHighException();
}

Bureaucrat::Bureaucrat(const Bureaucrat& src)
	: name_(src.name_),
	grade_(src.grade_) {}

Bureaucrat	&Bureaucrat::operator=(const Bureaucrat &src)
{
	if (this != &src)
		this->grade_ = src.grade_;
	return (*this);
}

Bureaucrat::~Bureaucrat() {}

std::string	Bureaucrat::getName() const
{
	return (this->name_);
}

short	Bureaucrat::getGrade() const
{
	return (this->grade_);
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("A nota é muito baixa.");
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("A nota é muito alta.");
}

void	Bureaucrat::incrementGrade()
{
	if ((this->grade_ - 1) < 1)
		throw	GradeTooHighException();
	this->grade_--;
}

void	Bureaucrat::decrementGrade()
{
	if ((this->grade_ + 1) > 150)
		throw GradeTooLowException();
	this->grade_++;
}

void	Bureaucrat::signForm(AForm &src)
{
	try {
		src.beSigned(*this);
		std::cout << this->getName() << " signed " << src.getName()
			<< std::endl;
	} catch (std::exception & e){
		std::cout << this->getName() << " couldn't sign " << src.getName()
			<< " because doesn't have a high enough grade.\n";
	}
}

void	Bureaucrat::executeForm(AForm const & form) const
{
	try
	{
		form.execute(*this);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}

std::ostream	&operator<<(std::ostream &out, const Bureaucrat &b)
{
	out << b.getName() + ", bureaucrat grade " << b.getGrade();
	return (out);
}
