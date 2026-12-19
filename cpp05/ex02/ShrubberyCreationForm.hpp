#ifndef SHRUBBERY_HPP
# define SHRUBBERY_HPP

# include <string>
# include <fstream>
# include "AForm.hpp"

class Bureaucrat;

class ShrubberyCreationForm : public AForm
{
	private:
		std::string	target_;

	public:
		ShrubberyCreationForm();
		ShrubberyCreationForm(const std::string &target);
		ShrubberyCreationForm(const ShrubberyCreationForm& src);
		ShrubberyCreationForm	&operator=(const ShrubberyCreationForm& src);
		virtual ~ShrubberyCreationForm();

		const std::string	&getTarget() const;
		void				execute(Bureaucrat const & executor) const;
};

#endif
