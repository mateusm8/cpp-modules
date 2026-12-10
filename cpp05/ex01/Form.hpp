
#ifndef FORM_HPP
# define FORM_HPP

#include <string>
#include <exception>
#include <ostream>

class Bureaucrat;

class Form {
	private:
		const std::string	name;
		bool				isSigned;
		const int			toSign;
		const int			toExec;
	public:
		Form();
		Form(const Form& copy);
		Form(const std::string name, const int toSign, const int toExec);
		Form& operator=(const Form& copy);
		~Form();

		std::string getName() const;
		bool getIsSigned() const;
		int getToSign() const;
		int getToExec() const;
		void beSigned(const Bureaucrat& bur);

		class GradeTooHighException : public std::exception {
			public:
				virtual const char *what() const throw();
		};
		class GradeTooLowException : public std::exception {
			public :
				virtual const char *what() const throw();
		};
};

std::ostream& operator<<(std::ostream& out, const Form& form);

#endif
