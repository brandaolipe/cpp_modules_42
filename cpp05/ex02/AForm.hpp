#ifndef AFORM_HPP
# define AFORM_HPP

# include <iostream>
# include <string>
# include <exception>

class Bureaucrat;

class AForm
{
    private:
		const std::string	name_;
		const short			signGrade_;
		const short			execGrade_;
		bool				isSigned_;

    public:
        AForm();
		AForm(std::string name, short signGrade, short execGrade);
		AForm(const AForm& src);
		AForm 	&operator=(const AForm& src);
		~AForm();
		std::string	getName() const;
		short		getSignGrade() const;
		short		getExecGrade() const;
		bool		getIsSigned() const;
		void		beSigned(const Bureaucrat &src);

		virtual void	execute(Bureaucrat const & executor) const = 0;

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

std::ostream	&operator<<(std::ostream &out, const AForm &f);

#endif
