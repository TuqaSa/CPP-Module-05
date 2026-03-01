/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 14:45:08 by tsaeed            #+#    #+#             */
/*   Updated: 2026/02/22 18:24:38 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat b1("Elnas ely fog", 1);
        std::cout << b1 << std::endl;

        Bureaucrat b2("Elnas ely taht", 150);
        std::cout << b2 << std::endl;

        b1.incrementGrade();
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    try
    {
        Bureaucrat b3("Elnas ely taht taht", 151);
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Form tests ---" << std::endl;

    try
    {
        Bureaucrat high("HighRank", 1);
        Bureaucrat low("LowRank", 150);
        Form form("ImportantForm", 50, 25);
        std::cout << form << std::endl;

        low.signForm(form);
        std::cout << form << std::endl;

        high.signForm(form);
        std::cout << form << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    try
    {
        Form bad("BadForm", 0, 151);
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
