#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
	: AForm("NULL_ShrubberyCreationForm", 145, 137),
	target_("NULL") {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target)
	: AForm(target + "_ShrubberyCreationForm", 145, 137),
	target_(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& src)
	:AForm(src),
	target_(src.target_) {}

ShrubberyCreationForm	&ShrubberyCreationForm::operator=(const ShrubberyCreationForm& src)
{
	if (this != &src)
	{
		AForm::operator=(src);
		this->target_ = src.target_;
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

const std::string	&ShrubberyCreationForm::getTarget() const
{
	return (this->target_);
}

void	ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{

}