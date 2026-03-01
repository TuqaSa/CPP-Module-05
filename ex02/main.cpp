/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 22:10:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/02/19 22:38:23 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    std::srand(std::time(NULL));

    Bureaucrat boss("Boss", 1);
    Bureaucrat intern("Intern", 150);

    std::cout << "=== Shrubbery Creation Form ===" << std::endl;
    {
        ShrubberyCreationForm shrub("home");
        std::cout << shrub << std::endl;

        // Try to execute unsigned form
        boss.executeForm(shrub);

        // Sign and execute
        boss.signForm(shrub);
        std::cout << shrub << std::endl;
        boss.executeForm(shrub);

        // Try with low-grade bureaucrat
        ShrubberyCreationForm shrub2("office");
        intern.signForm(shrub2);
    }

    std::cout << std::endl << "=== Robotomy Request Form ===" << std::endl;
    {
        RobotomyRequestForm robot("Bender");
        std::cout << robot << std::endl;

        boss.signForm(robot);
        boss.executeForm(robot);
        boss.executeForm(robot);

        // Try with low-grade bureaucrat
        RobotomyRequestForm robot2("Wall-E");
        intern.signForm(robot2);
    }

    std::cout << std::endl << "=== Presidential Pardon Form ===" << std::endl;
    {
        PresidentialPardonForm pardon("Arthur Dent");
        std::cout << pardon << std::endl;

        boss.signForm(pardon);
        boss.executeForm(pardon);

        // Try with low-grade bureaucrat
        PresidentialPardonForm pardon2("Ford Prefect");
        intern.signForm(pardon2);
    }

    return 0;
}
