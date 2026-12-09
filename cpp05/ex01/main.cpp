#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main(void)
{
	Form a("form1", 45, 45);
	Bureaucrat b("bur1", 50);

	std::cout << a << std::endl;
	std::cout << b << std::endl;

	try {
		a.beSigned(b);
	} catch (std::exception & e) {
		std::cout << "Erro: " << e.what() << std::endl;
	}

	return (0);
}
