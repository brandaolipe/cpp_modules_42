#include "Bureaucrat.hpp"

int	main(void)
{
	Bureaucrat	tux("Tux", 44);
	
	std::cout << "-------- Testando as excessões -------------\n";
	std::cout << "A nota mais alta é 1 e a mais  baixa é 150\n";
	std::cout << "--------------------------------------------\n";
	try {
		std::cout << "\nTeste criação com nota 0.\n";
		Bureaucrat teste("Teste", 0);
	} catch (std::exception & e) {
		std::cout << "Erro: " << e.what() << std::endl;
	}

	try {
		std::cout << "\nTeste criação com nota 151.\n";
		Bureaucrat teste("Teste", 151);
	} catch (std::exception & e) {
		std::cout << "Erro: " << e.what() << std::endl;
	}

	try {
		std::cout << "\nTeste decrementando além do limite.\n";
		Bureaucrat teste("Teste", 150);
		teste.decrementGrade();
	} catch (std::exception & e) {
		std::cout << "Erro: " << e.what() << std::endl;
	}

	try {
		std::cout << "\nTeste incrementando além do limite.\n";
		Bureaucrat teste("Teste", 1);
		teste.incrementGrade();
	} catch (std::exception & e) {
		std::cout << "Erro: " << e.what() << std::endl;
	}

	std::cout << tux << std::endl;

	for (int i = 0; i < 6; i++)
		tux.decrementGrade();

	std::cout << tux << std::endl;

	for (int i = 0; i < 8; i++)
		tux.incrementGrade();

	std::cout << tux << std::endl;

	return (0);
}
