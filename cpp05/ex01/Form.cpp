#include "Form.hpp"

Form::Form()
    : name_("random"),
    signGrade_(75),
    execGrade_(75),
	isSigned_(false) {}

Form::Form(std::string name, short signGrade, short execGrade)
    : name_(name),
    signGrade_(signGrade),
    execGrade_(execGrade)
{
    if ((signGrade > 150) || (execGrade > 150))
	{
        throw GradeTooLowException();
	}
    if ((signGrade < 1) || (execGrade < 1))
	{
        throw GradeTooHighException();
	}
	
	this->isSigned_ = false;
}

Form::Form(const Form& src)
	: name_(src.name_),
	signGrade_(src.signGrade_),
	execGrade_(src.execGrade_),
	isSigned_(src.isSigned_) {}

Form	&Form::operator=(const Form& src)
{
	if (this != &src)
		this->isSigned_ = src.isSigned_;
	return (*this);
}

Form::~Form() {}

std::string	Form::getName() const
{
	return (this->name_);
}

short	Form::getSignGrade() const
{
	return (this->signGrade_);
}

short	Form::getExecGrade() const
{
	return (this->execGrade_);
}

bool	Form::getIsSigned() const
{
	return (this->isSigned_);
}

void	Form::beSigned(const Bureaucrat &src)
{
	if	(this->signGrade_ < src.getGrade())
		throw GradeTooLowException();
	else
		this->isSigned_ = true;
}

const char	*Form::GradeTooHighException::what() const throw()
{
    return ("A nota é muito alta.");
}

const char	*Form::GradeTooLowException::what() const throw()
{
	return ("A nota é muito baixa.");
}

std::ostream	&operator<<(std::ostream &out, const Form &f)
{
	out << "Form name: " << f.getName() << " Grade to sign: "
		<< f.getSignGrade() << " Grade to exec: " << f.getExecGrade()
		<< " form is signed: " << std::boolalpha << f.getIsSigned()
		<< std::noboolalpha;
	return (out);
}
