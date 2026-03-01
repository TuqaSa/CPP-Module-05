/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 22:10:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/02/22 18:31:27 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
    : AForm("ShrubberyCreationForm", 145, 137), target("default") {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target)
    : AForm("ShrubberyCreationForm", 145, 137), target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other)
    : AForm(other), target(other.target) {}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        this->target = other.target;
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
    checkExecutionRequirements(executor);
    std::ofstream file((target + "_shrubbery").c_str());
    if (!file.is_open())
    {
        std::cerr << "Error: could not open file" << std::endl;
        return;
    }
    file << "        __ _.--..--._ _" << std::endl;
    file << "     .-' _/   _/\\_   \\_'-." << std::endl;
    file << "    |__ /   _/\\__/\\_   \\__|" << std::endl;
    file << "       |___/\\_\\__/  \\___|" << std::endl;
    file << "              \\__/" << std::endl;
    file << "              \\__/" << std::endl;
    file << "               \\__/" << std::endl;
    file << "                \\__/" << std::endl;
    file << "             ____\\__/___" << std::endl;
    file << "       . - '             ' -." << std::endl;
    file << "      /                      \\" << std::endl;
    file << "~~~~~~~  ~~~~~ ~~~~~  ~~~ ~~~  ~~~~~" << std::endl;
    file << "  ~~~   ~~~~~   ~!~~   ~~ ~  ~ ~ ~" << std::endl;
    file.close();
}
