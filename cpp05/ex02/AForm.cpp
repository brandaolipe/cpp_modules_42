#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm()
    : name_("random"),
    signGrade_(75),
    execGrade_(75),
	isSigned_(false) {}

AForm::AForm(std::string name, short signGrade, short execGrade)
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

AForm::AForm(const AForm& src)
	: name_(src.name_),
	signGrade_(src.signGrade_),
	execGrade_(src.execGrade_),
	isSigned_(src.isSigned_) {}

AForm	&AForm::operator=(const AForm& src)
{
	if (this != &src)
		this->isSigned_ = src.isSigned_;
	return (*this);
}

AForm::~AForm() {}

std::string	AForm::getName() const
{
	return (this->name_);
}

short	AForm::getSignGrade() const
{
	return (this->signGrade_);
}

short	AForm::getExecGrade() const
{
	return (this->execGrade_);
}

bool	AForm::getIsSigned() const
{
	return (this->isSigned_);
}

void	AForm::beSigned(const Bureaucrat &src)
{
	if	(this->signGrade_ < src.getGrade())
		throw GradeTooLowException();
	else
		this->isSigned_ = true;
}

const char	*AForm::GradeTooHighException::what() const throw()
{
    return ("A nota é muito alta.");
}

const char	*AForm::GradeTooLowException::what() const throw()
{
	return ("A nota é muito baixa.");
}

std::ostream	&operator<<(std::ostream &out, const AForm &f)
{
	out << "Form name: " << f.getName() << " Grade to sign: "
		<< f.getSignGrade() << " Grade to exec: " << f.getExecGrade()
		<< " form is signed: " << std::boolalpha << f.getIsSigned()
		<< std::noboolalpha;
	return (out);
}
