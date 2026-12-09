#ifndef FORM_HPP
# define FORM_HPP

# include <iostream>
# include <string>
# include <exception>
# include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
    private:
		const std::string	name_;
		const short			signGrade_;
		const short			execGrade_;
		bool				isSigned_;

    public:
        Form();
		Form(std::string name, short signGrade, short execGrade);
		Form(const Form& src);
		Form 	&operator=(const Form& src);
		~Form();
		std::string	getName() const;
		short		getSignGrade() const;
		short		getExecGrade() const;
		bool		getIsSigned() const;
		void		beSigned(const Bureaucrat &src);

	class GradeTooHighException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};

	class GradeTooLowException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};
};

std::ostream	&operator<<(std::ostream &out, const Form &f);

#endif
