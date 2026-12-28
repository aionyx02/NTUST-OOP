/*****************************************************************//**
 * \file   Polynomial.h
 * \brief  Declaration of the Polynomial class.
 *
 * \author shawn
 * \date   April 2026
 *********************************************************************/

#pragma once
#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H

#include <valarray>

 /**
  * @class Polynomial
  * @brief Represents a polynomial using a coefficient array.
  *
  * The coefficient at index i represents the coefficient of x^i.
  */
class Polynomial
{
private:
	std::valarray<double> coeffs;

public:
	/**
	 * @brief Default constructor.
	 */
	Polynomial() = default;

	/**
	 * @brief Constructs a polynomial from a coefficient array.
	 * @param coefficients Pointer to the coefficient array.
	 * @param size Number of coefficients.
	 */
	Polynomial(const double* coefficients, int size)
		: coeffs(coefficients, size)
	{
	}

	/**
	 * @brief Constructs a polynomial from an rvalue valarray.
	 * @param coefficients The coefficient valarray.
	 */
	explicit Polynomial(std::valarray<double>&& coefficients)
		: coeffs(std::move(coefficients))
	{
	}

	/**
	 * @brief Default destructor.
	 */
	~Polynomial() = default;

	/**
	 * @brief Returns the effective size of the polynomial.
	 * @return The highest non-zero degree plus one.
	 */
	[[nodiscard]] int mySize() const
	{
		for (int i = static_cast<int>(coeffs.size()) - 1; i >= 0; --i)
		{
			if (coeffs[i] != 0.0)
			{
				return i + 1;
			}
		}

		return 0;
	}

	/**
	 * @brief Returns the coefficient at the given index.
	 * @param index The degree of the term.
	 * @return The coefficient value. Returns 0 if index is out of range.
	 */
	double operator[](int index) const;

	/**
	 * @brief Returns a reference to the coefficient at the given index.
	 * @param index The degree of the term.
	 * @return A reference to the coefficient. Expands storage if needed.
	 */
	double& operator[](int index);

	/**
	 * @brief Adds another polynomial.
	 * @param rhs The right-hand side polynomial.
	 * @return The resulting polynomial.
	 */
	Polynomial operator+(const Polynomial& rhs) const;

	/**
	 * @brief Adds a constant to the polynomial.
	 * @param rhs The constant value.
	 * @return The resulting polynomial.
	 */
	Polynomial operator+(double rhs) const;

	/**
	 * @brief Adds a constant to a polynomial.
	 * @param lhs The constant value.
	 * @param rhs The polynomial.
	 * @return The resulting polynomial.
	 */
	friend Polynomial operator+(double lhs, const Polynomial& rhs);

	/**
	 * @brief Subtracts another polynomial.
	 * @param rhs The right-hand side polynomial.
	 * @return The resulting polynomial.
	 */
	Polynomial operator-(const Polynomial& rhs) const;

	/**
	 * @brief Subtracts a constant from the polynomial.
	 * @param rhs The constant value.
	 * @return The resulting polynomial.
	 */
	Polynomial operator-(double rhs) const;

	/**
	 * @brief Subtracts a polynomial from a constant.
	 * @param lhs The constant value.
	 * @param rhs The polynomial.
	 * @return The resulting polynomial.
	 */
	friend Polynomial operator-(double lhs, const Polynomial& rhs);

	/**
	 * @brief Multiplies by another polynomial.
	 * @param rhs The right-hand side polynomial.
	 * @return The resulting polynomial.
	 */
	Polynomial operator*(const Polynomial& rhs) const;

	/**
	 * @brief Multiplies the polynomial by a constant.
	 * @param rhs The constant value.
	 * @return The resulting polynomial.
	 */
	Polynomial operator*(double rhs) const;

	/**
	 * @brief Multiplies a constant by a polynomial.
	 * @param lhs The constant value.
	 * @param rhs The polynomial.
	 * @return The resulting polynomial.
	 */
	friend Polynomial operator*(double lhs, const Polynomial& rhs);

	/**
	 * @brief Assignment operator.
	 * @param rhs The right-hand side polynomial.
	 * @return Reference to this polynomial.
	 */
	Polynomial& operator=(const Polynomial& rhs);

	/**
	 * @brief Evaluates a polynomial at a given x value.
	 * @param polynomial The polynomial to evaluate.
	 * @param x The input value.
	 * @return The evaluated result.
	 */
	friend double evaluate(const Polynomial& polynomial, double x);
};

#endif