/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 00:00:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/03/01 00:00:00 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	std::srand(std::time(NULL));

	Intern	someRandomIntern;
	AForm	*form;

	// --- Test 1: Intern creates a ShrubberyCreationForm ---
	std::cout << "=== Test 1: Shrubbery Creation ===" << std::endl;
	form = someRandomIntern.makeForm("shrubbery creation", "home");
	if (form)
	{
		std::cout << *form << std::endl;
		Bureaucrat bob("Bob", 1);
		bob.signForm(*form);
		bob.executeForm(*form);
		delete form;
	}

	// --- Test 2: Intern creates a RobotomyRequestForm ---
	std::cout << std::endl << "=== Test 2: Robotomy Request ===" << std::endl;
	form = someRandomIntern.makeForm("robotomy request", "Bender");
	if (form)
	{
		std::cout << *form << std::endl;
		Bureaucrat alice("Alice", 1);
		alice.signForm(*form);
		alice.executeForm(*form);
		delete form;
	}

	// --- Test 3: Intern creates a PresidentialPardonForm ---
	std::cout << std::endl << "=== Test 3: Presidential Pardon ===" << std::endl;
	form = someRandomIntern.makeForm("presidential pardon", "Arthur Dent");
	if (form)
	{
		std::cout << *form << std::endl;
		Bureaucrat president("President", 1);
		president.signForm(*form);
		president.executeForm(*form);
		delete form;
	}

	// --- Test 4: Intern tries to create an unknown form ---
	std::cout << std::endl << "=== Test 4: Unknown Form ===" << std::endl;
	form = someRandomIntern.makeForm("some random form", "target");
	if (!form)
		std::cout << "Form was not created." << std::endl;

	// --- Test 5: Grade too low to sign ---
	std::cout << std::endl << "=== Test 5: Grade too low to sign ===" << std::endl;
	form = someRandomIntern.makeForm("presidential pardon", "Ford Prefect");
	if (form)
	{
		Bureaucrat lowGrade("LowGrade", 150);
		lowGrade.signForm(*form);
		lowGrade.executeForm(*form);
		delete form;
	}

	// --- Test 6: Form not signed, try to execute ---
	std::cout << std::endl << "=== Test 6: Execute unsigned form ===" << std::endl;
	form = someRandomIntern.makeForm("robotomy request", "Marvin");
	if (form)
	{
		Bureaucrat boss("Boss", 1);
		boss.executeForm(*form);
		delete form;
	}

	return 0;
}
