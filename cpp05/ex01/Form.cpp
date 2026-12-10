
#include "Form.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

Form::Form()
	:	name(""),
		isSigned(false),
		toSign(150),
		toExec(150) {
		std::cout << "Form default constructor called" << std::endl;
}

Form::Form(const Form& copy)
	:	name(copy.name),
		isSigned(copy.isSigned),
		toSign(copy.toSign),
		toExec(copy.toExec) {
		std::cout << "Form copy constructor called" << std::endl;
}

Form::Form(const std::string name, const int toSign, const int toExec)
	:	name(name),
		isSigned(false),
		toSign(toSign),
		toExec(toExec) {
		if (toSign < 1 || toExec < 1)
			throw Form::GradeTooHighException();
		if (toSign > 150 || toExec > 150)
			throw Form::GradeTooLowException();
		std::cout << "Form named constructor called" << std::endl;
}

Form& Form::operator=(const Form& copy) {
	if (this != &copy) {
		isSigned = copy.isSigned;
	}
	std::cout << "Form copy assignment operator called" << std::endl;
	return *this;
}

Form::~Form() {
	std::cout << "Form destructor called" << std::endl;
}

std::string Form::getName() const {
	return name;
}

bool Form::getIsSigned() const {
	return isSigned;
}

int Form::getToSign() const {
	return toSign;
}

int Form::getToExec() const {
	return toExec;
}

void Form::beSigned(const Bureaucrat& bur) {
	if (bur.getGrade() <= toSign)
		isSigned = true;
	else
		throw Form::GradeTooLowException();
}

const char* Form::GradeTooHighException::what() const throw() {
	return "Grade too high";
}

const char* Form::GradeTooLowException::what() const throw() {
	return "Grade too low";
}

std::ostream& operator<<(std::ostream& out, const Form& form) {
	out << "Form " << form.getName() << " signed: " << form.getIsSigned() 
		<< ", grade required to sign: " << form.getToSign() 
		<< ", grade required to execute: " << form.getToExec() << ".\n";
	return out;
}
