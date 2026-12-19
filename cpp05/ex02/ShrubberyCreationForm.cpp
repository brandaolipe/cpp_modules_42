#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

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
	std::string		filename = getTarget() + "_shrubbery";
	std::ofstream	new_file(filename.c_str());

	if (this->getExecGrade() > executor.getGrade())
		throw GradeTooLowException();

	if (!new_file.is_open())
	{
		std::cerr << "Erro ao criar arquivo." << std::endl;
		return ;
	}

	new_file
		<< "               ,@@@@@@@,\n"
		<< "       ,,,.   ,@@@@@@/@@,  .oo8888o.\n"
		<< "    ,&%%&%&&%,@@@@@/@@@@@@,8888\88/8o\n"
		<< "   ,%&\%&&%&&%,@@@\@@@/@@@88\88888/88'\n"
		<< "   %&&%&%&/%&&%@@\@@/ /@@@88888\88888'\n"
		<< "   %&&%/ %&%%&&@@\ V /@@' `88\8 `/88'\n"
		<< "   `&%\ ` /%&'    |.|        \ '|8'\n"
		<< "       |o|        | |         | |\n"
		<< "       |.|        | |         | |\n"
		<< "    \\/ ._\//_/__/  ,\_//__\\/.  \_//__/_\n";
	
	new_file.close();
}
