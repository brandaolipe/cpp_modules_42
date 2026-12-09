#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <string>
# include <iostream>
# include <exception>
# include "Form.hpp"

class Form;

class Bureaucrat
{
	private:
		const std::string	name_;
		short				grade_;
	
	public:
		Bureaucrat(void);
		Bureaucrat(std::string name, short nb = 150);
		Bureaucrat(const Bureaucrat& src);
		Bureaucrat	&operator=(Bureaucrat const &src);
		~Bureaucrat(void);
		void	incrementGrade();
		void	decrementGrade();
		void	signForm(Form &src);

		std::string	getName() const;
		short		getGrade() const;

		class GradeTooHighException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class GradeTooLowException :public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
};

std::ostream	&operator<<(std::ostream &out, const Bureaucrat &b);

#endif
