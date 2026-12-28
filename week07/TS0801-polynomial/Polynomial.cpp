/*****************************************************************//**
 * \file   Polynomial.cpp
 * \brief  Implementation of the Polynomial class.
 *
 * \author shawn
 * \date   April 2026
 *********************************************************************/

#include "Polynomial.h"

#include <algorithm>
#include <utility>

 /**
  * @brief Returns the coefficient at the specified index.
  * @param index The degree of the term.
  * @return The coefficient value. Returns 0 if index is out of range.
  */
double Polynomial::operator[](int index) const
{
	if (index < 0 || index >= static_cast<int>(coeffs.size()))
	{
		return 0;
	}

	return coeffs[index];
}

/**
 * @brief Returns a reference to the coefficient at the specified index.
 * @param index The degree of the term.
 * @return A reference to the coefficient.
 *
 * If the index is out of range, the coefficient array is expanded first.
 */
double& Polynomial::operator[](int index)
{
	if (index < 0)
	{
		index = 0;
	}

	if (index >= static_cast<int>(coeffs.size()))
	{
		std::valarray<double> newCoeffs(0.0, index + 1);
		std::copy(std::begin(coeffs), std::end(coeffs), std::begin(newCoeffs));
		coeffs = std::move(newCoeffs);
	}

	return coeffs[index];
}

/**
 * @brief Adds another polynomial to this polynomial.
 * @param rhs The right-hand side polynomial.
 * @return The resulting polynomial.
 */
Polynomial Polynomial::operator+(const Polynomial& rhs) const
{
	int maxSize = std::max(mySize(), rhs.mySize());
	std::valarray<double> newCoeffs(0.0, maxSize);

	for (int i = 0; i < maxSize; ++i)
	{
		if (i < mySize())
		{
			newCoeffs[i] += (*this)[i];
		}

		if (i < rhs.mySize())
		{
			newCoeffs[i] += rhs[i];
		}
	}

	return Polynomial(std::move(newCoeffs));
}

/**
 * @brief Adds a constant to this polynomial.
 * @param rhs The constant value.
 * @return The resulting polynomial.
 */
Polynomial Polynomial::operator+(double rhs) const
{
	if (mySize() < 1)
	{
		return Polynomial(std::valarray<double>{rhs});
	}

	auto newCoeffs = coeffs;
	newCoeffs[0] += rhs;
	return Polynomial(std::move(newCoeffs));
}

/**
 * @brief Adds a constant to a polynomial.
 * @param lhs The constant value.
 * @param rhs The polynomial.
 * @return The resulting polynomial.
 */
Polynomial operator+(double lhs, const Polynomial& rhs)
{
	return rhs + lhs;
}

/**
 * @brief Subtracts another polynomial from this polynomial.
 * @param rhs The right-hand side polynomial.
 * @return The resulting polynomial.
 */
Polynomial Polynomial::operator-(const Polynomial& rhs) const
{
	int maxSize = std::max(mySize(), rhs.mySize());
	std::valarray<double> newCoeffs(0.0, maxSize);

	for (int i = 0; i < maxSize; ++i)
	{
		if (i < mySize())
		{
			newCoeffs[i] += (*this)[i];
		}

		if (i < rhs.mySize())
		{
			newCoeffs[i] -= rhs[i];
		}
	}

	return Polynomial(std::move(newCoeffs));
}

/**
 * @brief Subtracts a constant from this polynomial.
 * @param rhs The constant value.
 * @return The resulting polynomial.
 */
Polynomial Polynomial::operator-(double rhs) const
{
	if (mySize() < 1)
	{
		return Polynomial(std::valarray<double>{-rhs});
	}

	auto newCoeffs = coeffs;
	newCoeffs[0] -= rhs;
	return Polynomial(std::move(newCoeffs));
}

/**
 * @brief Subtracts a polynomial from a constant.
 * @param lhs The constant value.
 * @param rhs The polynomial.
 * @return The resulting polynomial.
 */
Polynomial operator-(double lhs, const Polynomial& rhs)
{
	return rhs * (-1) + lhs;
}

/**
 * @brief Multiplies this polynomial by another polynomial.
 * @param rhs The right-hand side polynomial.
 * @return The resulting polynomial.
 */
Polynomial Polynomial::operator*(const Polynomial& rhs) const
{
	std::valarray<double> newCoeffs(0.0, mySize() + rhs.mySize());

	for (int i = 0; i < mySize(); ++i)
	{
		for (int j = 0; j < rhs.mySize(); ++j)
		{
			newCoeffs[i + j] += (*this)[i] * rhs[j];
		}
	}

	return Polynomial(std::move(newCoeffs));
}

/**
 * @brief Multiplies this polynomial by a constant.
 * @param rhs The constant value.
 * @return The resulting polynomial.
 */
Polynomial Polynomial::operator*(double rhs) const
{
	if (mySize() < 1)
	{
		return Polynomial();
	}

	return Polynomial(coeffs * rhs);
}

/**
 * @brief Multiplies a constant by a polynomial.
 * @param lhs The constant value.
 * @param rhs The polynomial.
 * @return The resulting polynomial.
 */
Polynomial operator*(double lhs, const Polynomial& rhs)
{
	return rhs * lhs;
}

/**
 * @brief Assigns another polynomial to this polynomial.
 * @param rhs The right-hand side polynomial.
 * @return Reference to this polynomial.
 */
Polynomial& Polynomial::operator=(const Polynomial& rhs)
{
	if (this != &rhs)
	{
		coeffs = rhs.coeffs;
	}

	return *this;
}

/**
 * @brief Evaluates a polynomial at a given x value.
 * @param polynomial The polynomial to evaluate.
 * @param x The input value.
 * @return The computed result.
 */
double evaluate(const Polynomial& polynomial, double x)
{
	double result = 0.0;

	for (int i = polynomial.mySize() - 1; i >= 0; --i)
	{
		result = result * x + polynomial[i];
	}

	return result;
}