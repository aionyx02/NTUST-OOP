/*****************************************************************//**
 * \file   Source.cpp
 * \brief  Multiplies two matrices if dimensions are compatible.
 *
 * \author shawn
 * \date   April 2026
 *********************************************************************/

#include <iostream>
#include <vector>

 /**
  * @brief Program entry point.
  * @return 0 when execution completes.
  */
int main()
{
	int rowCountA;
	int columnCountA;
	int rowCountB;
	int columnCountB;

	// Read matrix dimensions and validate input
	if (!(std::cin >> rowCountA >> columnCountA
		>> rowCountB >> columnCountB))
	{
		std::cout << "Matrix multiplication failed." << std::endl;
		return 0;
	}

	// Check whether multiplication is possible
	if (columnCountA != rowCountB)
	{
		std::cout << "Matrix multiplication failed." << std::endl;
		return 0;
	}

	std::vector<std::vector<int>> matrixA(
		rowCountA, std::vector<int>(columnCountA));
	std::vector<std::vector<int>> matrixB(
		rowCountB, std::vector<int>(columnCountB));
	std::vector<std::vector<int>> resultMatrix(
		rowCountA, std::vector<int>(columnCountB, 0));

	// Input matrix A
	for (int i = 0; i < rowCountA; ++i)
	{
		for (int j = 0; j < columnCountA; ++j)
		{
			std::cin >> matrixA[i][j];
		}
	}

	// Input matrix B
	for (int i = 0; i < rowCountB; ++i)
	{
		for (int j = 0; j < columnCountB; ++j)
		{
			std::cin >> matrixB[i][j];
		}
	}

	// Perform matrix multiplication
	for (int i = 0; i < rowCountA; ++i)
	{
		for (int j = 0; j < columnCountB; ++j)
		{
			for (int k = 0; k < columnCountA; ++k)
			{
				resultMatrix[i][j] +=
					matrixA[i][k] * matrixB[k][j];
			}
		}
	}

	// Output result matrix
	for (int i = 0; i < rowCountA; ++i)
	{
		for (int j = 0; j < columnCountB; ++j)
		{
			std::cout << resultMatrix[i][j];

			if (j != columnCountB - 1)
			{
				std::cout << ' ';
			}
		}

		std::cout << std::endl;
	}

	return 0;
}