/*****************************************************************//**
 * \file   Source.cpp
 * \brief  Simulates a simple memory system that supports Set and Get operations.
 *
 * \author shawn
 * \date   April 2026
 *********************************************************************/

#include <cstdint>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using Byte = unsigned char;

/**
 * @class MemorySystem
 * @brief A simple byte-addressable memory system.
 *
 * This class provides methods to set and get values in memory with different
 * data types.
 */
class MemorySystem
{
private:
	int memorySize;
	std::vector<Byte> memory;

public:
	/**
	 * @brief Constructs a MemorySystem with the given size.
	 * @param size The size of the memory space.
	 */
	MemorySystem(int size)
		: memorySize(size), memory(size + 1, 0)
	{
	}

	/**
	 * @brief Stores a value into memory at the specified position.
	 * @param position The starting memory position.
	 * @param type The data type of the value.
	 * @param value The value to be stored as a string.
	 */
	void setValue(int position, const std::string& type, const std::string& value)
	{
		if (position < 0)
		{
			std::cout << "Violation Access." << std::endl;
			return;
		}

		if (type == "char")
		{
			if (position >= memorySize)
			{
				std::cout << "Violation Access." << std::endl;
				return;
			}

			unsigned int number = static_cast<unsigned int>(std::stoul(value));
			memory[position] = static_cast<Byte>(number & 0xFF);
		}
		else if (type == "short")
		{
			unsigned int number = static_cast<unsigned int>(std::stoul(value));

			for (int i = 0; i < 2; ++i)
			{
				if (position + i >= memorySize)
				{
					std::cout << "Violation Access." << std::endl;
					break;
				}

				memory[position + i] = static_cast<Byte>(number & 0xFF);
				number >>= 8;
			}
		}
		else if (type == "int")
		{
			unsigned int number = static_cast<unsigned int>(std::stoul(value));

			for (int i = 0; i < 4; ++i)
			{
				if (position + i >= memorySize)
				{
					std::cout << "Violation Access." << std::endl;
					break;
				}

				memory[position + i] = static_cast<Byte>(number & 0xFF);
				number >>= 8;
			}
		}
		else if (type == "String")
		{
			for (int i = 0; i < static_cast<int>(value.size()); ++i)
			{
				if (position + i >= memorySize)
				{
					std::cout << "Violation Access." << std::endl;
					break;
				}

				memory[position + i] = static_cast<Byte>(value[i]);
			}
		}
	}

	/**
	 * @brief Reads and prints a value from memory at the specified position.
	 * @param position The starting memory position.
	 * @param type The data type to be read.
	 */
	void getValue(int position, const std::string& type)
	{
		if (position < 0 || position >= memorySize)
		{
			std::cout << "Violation Access." << std::endl;
			return;
		}

		if (type == "char")
		{
			std::cout << static_cast<unsigned int>(memory[position]) << std::endl;
		}
		else if (type == "short")
		{
			if (position + 1 >= memorySize)
			{
				std::cout << "Violation Access." << std::endl;
				return;
			}

			uint16_t number = static_cast<uint16_t>(memory[position]) |
				(static_cast<uint16_t>(memory[position + 1]) << 8);
			std::cout << number << std::endl;
		}
		else if (type == "int")
		{
			if (position + 3 >= memorySize)
			{
				std::cout << "Violation Access." << std::endl;
				return;
			}

			uint32_t number = 0;
			for (int i = 0; i < 4; ++i)
			{
				number |= (static_cast<uint32_t>(memory[position + i]) << (8 * i));
			}

			std::cout << number << std::endl;
		}
		else if (type == "String")
		{
			std::string result;
			for (int i = position; i < memorySize; ++i)
			{
				if (memory[i] == '\0')
				{
					break;
				}

				result += static_cast<char>(memory[i]);
			}

			std::cout << result << std::endl;
		}
	}
};

/**
 * @brief Entry point of the program.
 * @return 0 if the program executes successfully.
 */
int main()
{
	int memorySize;
	int commandCount;

	std::cin >> memorySize >> commandCount;
	std::cin.ignore();

	MemorySystem memorySystem(memorySize);

	for (int i = 0; i < commandCount; ++i)
	{
		std::string line;
		std::getline(std::cin, line);

		std::stringstream stringStream(line);
		std::string command;
		std::string type;
		int position;

		stringStream >> command >> position >> type;

		if (command == "Set")
		{
			std::string value;

			if (type == "String")
			{
				stringStream >> std::ws;
				std::getline(stringStream, value);
			}
			else
			{
				stringStream >> value;
			}

			memorySystem.setValue(position, type, value);
		}
		else if (command == "Get")
		{
			memorySystem.getValue(position, type);
		}
	}

	return 0;
}