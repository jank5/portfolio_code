/*
* Задача: Написать программу, которая программа сама загадывает и угадывает.
* Разработчик: @Anton_Nirvana
* Дата: 06.11.2025
*/

#include <iostream>
#include <string>
#include <print>
#include <random>
#include <Windows.h>

int generateRandomNumber(int min_value, int max_value);
int check_correct(int fComp, int sComp);
void runApp();

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	runApp();

	SetConsoleCP(866);
	SetConsoleOutputCP(866);

	return 0;
}

int generateRandomNumber(int min_value, int max_value)
{

    static std::random_device rd;
    static std::mt19937 gen(rd()); 
    std::uniform_int_distribution<> dist(min_value, max_value);

    return dist(gen);
}

// Можно сделать так, она будет возвращать целочисленный тип. Условно
// 2 - означает, что не угадал и меньше; 3 означает, что не угадал и надо больше;
// 1 означает что угадал.
int check_correct(int fComp, int sComp)
{
	if (sComp < fComp)
	{
		std::println("Не угадал! Получилось меньше, а надо больше.");
		return 2;
	}
	else if (sComp > fComp)
	{
		std::println("Не угадал! Получилось больше, а надо меньше.");
		return 3;
	}
	else
	{
		std::println("Угадал!");
		return 1;
	}
}

void runApp()
{
	// FC - Означает первый компьютер.
	// SC - Означает второй компьютер.
	int var_min = 1;
	int var_max = 100;
	int cout = 1;
	int getRandNum_FC = generateRandomNumber(var_min, var_max);
	int getRandNum_SC = generateRandomNumber(var_min, var_max);

	while (true)
	{
		// Если SC < FC
		int result = check_correct(getRandNum_FC, getRandNum_SC);
		if (result == 2)
		{
			cout = cout + 1;
			var_min = getRandNum_SC;
			getRandNum_SC = generateRandomNumber(var_min, var_max);
		}
		// Если SC > FC
		else if (result == 3)
		{
			cout = cout + 1;
			var_max = getRandNum_SC;
			getRandNum_SC = generateRandomNumber(var_min, var_max);
		}
		else if (result == 1)
		{
			std::print("Второй компьютер угадал. Это число - {0}. Второму компу потребовалось {1} попыток", getRandNum_SC, cout);
			break;
		}
	}
}
