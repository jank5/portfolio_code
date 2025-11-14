/*
* Задача: Создать консольную программу, которая будет предлагать пользователю меню различных математических операций и анализа чисел.
* Разработчик: @Anton_Nirvana
* Дата: 31.10.2025
*/

#include <iostream>
#include <string>
#include <print>
#include <Windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	// Константы
	const std::string EXIT_COMMAND = "выход";
	const int MAX_FACTORIAL_VALUE = 20;
	const int MAX_POWER_EXPONENT = 10;
	const int MAX_SUM_N = 100000;


	bool isRunning = true;
	do {
		std::println("--- Интерактивный Мини-Калькулятор ---");
		std::println("Выберите операцию: ");
		std::println("1. Вычислить факториал числа");
		std::println("2. Возвести число в степень");
		std::println("3. Найти сумму чисел от 1 до N");
		std::println("4. Выход");
		
		std::string userInput;
		int userChoose;
		try
		{
			std::print("Введите ваш выбор (1-4): ");
			std::getline(std::cin, userInput);
			userChoose = std::stoi(userInput);
		}
		catch (const std::invalid_argument&)
		{
			std::println("Ввод не должен быть в виде символа");
			continue;
		}

		switch (userChoose)
		{
		case 1:
		{
			int getNum;
			while (true)
			{
				std::print("Введите целое, неотрицательное число или '{0}' для выхода из этого режима: ", EXIT_COMMAND);
				std::getline(std::cin, userInput);

				if (userInput == EXIT_COMMAND)
				{
					std::println("Выход из выбранного режима.");
					break;
				}
				try
				{
					getNum = std::stoi(userInput);
					if (getNum <= 0)
					{
						std::println("Ошибка: Число должно быть неотрицательным.");
						continue;
					}
					if (getNum > MAX_FACTORIAL_VALUE)
					{
						std::println("Ошибка: Число слишком велико. Пожалуйста, введите до {0}.", MAX_FACTORIAL_VALUE);
						continue;
					}
					break;
				}
				catch (const std::invalid_argument&)
				{
					std::println("Ошибка: ввод не должен содержать какой-либо символ.");
					continue;
				}
			}
			if (userInput != EXIT_COMMAND)
			{
				long long factorialResult = 1;
				for (int i = 1; i <= getNum; i++)
				{
					factorialResult = factorialResult * i;
				}
				system("cls");
				std::println("Факториал числа {0} равен: {1}", getNum, factorialResult);
			}
			isRunning = false;
			break;
		}
		case 2:
		{
			double base;
			int exponent;
			while (true)
			{
				// Для переменной base
				std::print("Введите базовое вещественное число или '{0}' для выхода из этого режима: ", EXIT_COMMAND);
				std::getline(std::cin, userInput);

				if (userInput == EXIT_COMMAND)
				{
					std::println("Выход из выбранного режима.");
					break;
				}

				try
				{
					base = std::stod(userInput);
				}
				catch (const std::invalid_argument&)
				{
					std::println("Ошибка: ввод не должен содержать какой-либо символ.");
					continue;
				}

				// Для переменной exponent
				std::print("Введите целую неотрицательную степень или '{0}' для выхода из этого режима: ", EXIT_COMMAND);
				std::getline(std::cin, userInput);

				if (userInput == EXIT_COMMAND)
				{
					std::println("Выход из выбранного режима.");
					break;
				}

				try
				{
					exponent = std::stoi(userInput);

				}
				catch (const std::invalid_argument&)
				{
					std::println("Ошибка: ввод не должен содержать какой-либо символ.");
					continue;
				}
				if (exponent < 0 || exponent > MAX_POWER_EXPONENT)
				{
					std::println("Степень должна быть неотрицательна и не превышать {0}", MAX_POWER_EXPONENT);
					continue;
				}
				break;
			}

			if (userInput != EXIT_COMMAND)
			{
				double powerResult = 1.0;
				if (exponent == 0)
				{
					system("cls");
					std::println("Число {0} в степени {1} равно: {2}", base, exponent, powerResult);
				}
				for (int i = 0; i <= exponent - 1; i++)
				{
					powerResult = powerResult * base;
				}
				system("cls");
				std::println("Число {0} в степени {1} равно: {2}", base, exponent, powerResult);
			}
			isRunning = false;
			break;
		}
		case 3:
		{
			int numN;
			while (true)
			{
				std::print("Введите положительное целое число до {0} или '{1}' для выхода из этого режима: ", MAX_SUM_N, EXIT_COMMAND);
				std::getline(std::cin, userInput);
				if (userInput == EXIT_COMMAND)
				{
					std::println("Выход из выбранного режима.");
					break;
				}

				try
				{
					numN = std::stoi(userInput);
				}
				catch (const std::invalid_argument&)
				{
					std::println("Ошибка: ввод не должен содержать какой-либо символ.");
					continue;
				}

				if (numN < 0 || numN > MAX_SUM_N)
				{
					std::println("Число не должно быть отрицательным и не превышать {0}", MAX_SUM_N);
					continue;
				}
				break;
			}
			if (userInput != EXIT_COMMAND)
			{
				long long sumResult = 0;
				for (int i = 0; i <= numN; i++)
				{
					sumResult = sumResult + i;
				}
				system("cls");
				std::println("Сумма чисел от 1 до {0} равна: {1}", numN, sumResult);
			}
			isRunning = false;
			break;
		}
		case 4:
			isRunning = true;
			system("cls");
			std::println("До свидания! Спасибо за использование программы.");
			break;
		default:
			system("cls");
			std::println("Некорректный выбор. Пожалуйста, введите число от 1 до 4.");
			isRunning = false;
			break;
		}
	} while (isRunning != true);
	
	SetConsoleCP(866);
	SetConsoleOutputCP(866);

	return 0;
}
