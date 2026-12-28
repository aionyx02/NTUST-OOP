/*****************************************************************//**
 * \file   main.cpp
 * \brief  Test program for the Polynomial class.
 *
 * \author shawn
 * \date   April 2026
 *********************************************************************/

#include <iostream>
#include "Polynomial.h"

 /**
  * @brief Entry point of the program.
  * @return 0 when execution completes successfully.
  */
int main()
{
	Polynomial empty;

	double one[] = { 1 };
	Polynomial onePolynomial(one, 1);

	double quadratic[] = { 3, 2, 1 };
	double cubic[] = { 1, 2, 0, 3 };

	Polynomial q(quadratic, 3);
	Polynomial c(cubic, 4);
	Polynomial p = q;
	Polynomial r;

	r = q;
	r = c;

	std::cout << "Polynomial q " << std::endl;
	for (int i = 0; i < 3; ++i)
	{
		std::cout << "term with degree " << i
			<< " has coefficient " << q[i] << std::endl;
	}

	std::cout << "Polynomial c " << std::endl;
	for (int i = 0; i < 4; ++i)
	{
		std::cout << "term with degree " << i
			<< " has coefficient " << c[i] << std::endl;
	}

	std::cout << "value of q(2) is " << evaluate(q, 2) << std::endl;
	std::cout << "value of p(2) is " << evaluate(p, 2) << std::endl;
	std::cout << "value of r(2) is " << evaluate(r, 2) << std::endl;
	std::cout << "value of c(2) is " << evaluate(c, 2) << std::endl;

	r = q + c;
	std::cout << "value of (q + c)(2) is " << evaluate(r, 2) << std::endl;

	r = q - c;
	std::cout << "value of (q - c)(2) is " << evaluate(r, 2) << std::endl;

	r = q * c;
	std::cout << "size of q * c is " << r.mySize() << std::endl;
	std::cout << "Polynomial r (= q * c) " << std::endl;

	for (int i = 0; i < r.mySize(); ++i)
	{
		std::cout << "term with degree " << i
			<< " has coefficient " << r[i] << std::endl;
	}

	std::cout << "value of (q * c)(2) is " << evaluate(r, 2) << std::endl;

	return 0;
}