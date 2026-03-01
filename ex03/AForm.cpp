/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsaeed < tsaeed@student.42amman.com >      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 00:00:00 by tsaeed            #+#    #+#             */
/*   Updated: 2026/03/01 20:21:24 by tsaeed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm()
	: name("Default"), isSigned(false), gradeToSign(150), gradeToExec(150)
{
}

AForm::AForm(const std::string &name, int gradeToSign, int gradeToExec)
	: name(name), isSigned(false), gradeToSign(gradeToSign), gradeToExec(gradeToExec)
{
	if (gradeToSign < 1 || gradeToExec < 1)
		throw GradeTooHighException();
	if (gradeToSign > 150 || gradeToExec > 150)
		throw GradeTooLowException();
}

AForm::AForm(const AForm &src)
	: name(src.name), isSigned(src.isSigned),
	  gradeToSign(src.gradeToSign), gradeToExec(src.gradeToExec)
{
}

AForm::~AForm()
{
}

AForm &AForm::operator=(const AForm &rhs)
{
	if (this != &rhs)
		this->isSigned = rhs.isSigned;
	return *this;
}

const std::string &AForm::getName() const
{
	return this->name;
}

bool AForm::getIsSigned() const
{
	return this->isSigned;
}

int AForm::getGradeToSign() const
{
	return this->gradeToSign;
}

int AForm::getGradeToExec() const
{
	return this->gradeToExec;
}

void AForm::beSigned(const Bureaucrat &b)
{
	if (b.getGrade() > this->gradeToSign)
		throw GradeTooLowException();
	this->isSigned = true;
}

void AForm::checkExecutionRequirements(Bureaucrat const &executor) const
{
	if (!this->isSigned)
		throw FormNotSignedException();
	if (executor.getGrade() > this->gradeToExec)
		throw GradeTooLowException();
}

const char *AForm::GradeTooHighException::what() const throw()
{
	return "Form grade is too high!";
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return "Form grade is too low!";
}

const char *AForm::FormNotSignedException::what() const throw()
{
	return "Form is not signed!";
}

std::ostream &operator<<(std::ostream &os, const AForm &form)
{
	os << "Form: " << form.getName()
	   << " | Signed: " << (form.getIsSigned() ? "yes" : "no")
	   << " | Grade to sign: " << form.getGradeToSign()
	   << " | Grade to execute: " << form.getGradeToExec();
	return os;
}
