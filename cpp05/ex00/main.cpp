
#include "Bureaucrat.hpp"
#include <iostream>

int main(void) {
	Bureaucrat bur1;
	Bureaucrat bur2("Robson", 1);
	Bureaucrat bur3("Arnaldo", 150);
	Bureaucrat copybur(bur2);
	Bureaucrat assignmentbur;

	assignmentbur = bur3;

	std::cout << bur1;
	std::cout << bur2;
	std::cout << bur3;
	std::cout << copybur;
	std::cout << assignmentbur;

	copybur.decrement();
	std::cout << copybur;
	for (size_t i = 0; i < 10; i++)
		copybur.decrement();
	std::cout << copybur;
	std::cout << bur2;

	try {
		bur2.increment();
	}
	catch (std::exception& e) {
		std::cout << "Promotion error: " << e.what() << std::endl;
	}
	try {
		bur3.decrement();
	}
	catch (std::exception& e) {
		std::cout << "Demotion error: " << e.what() << std::endl;
	}
	try {
		Bureaucrat invalid("Test", 0);
	}
	catch (std::exception& e) {
		std::cout << "Constructor error: " << e.what() << std::endl;
	}
	std::cout << bur2;
	std::cout << bur3;
}
