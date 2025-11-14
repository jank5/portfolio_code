/*
* Задача: написать программу, которая будет преобразовывать из различные системы счисления между собой. Будут такие счисления как: шестнадцатеричные,десятичные, восьмеричные, двоичные.
* Разработчик: @Anton_Nirvana
* Дата: 11.11.2025
*/

#include <string>
#include <print>
#include <Windows.h>
#include <iostream>
#include <random>

int get_min_number();
int get_max_number();
int generateRandomNumber(int min_value, int max_value);
int choose_conventer();
std::string process_converting(int choose, int num);
std::string dec_to_bin(int num);
std::string dec_to_oct(int num);
std::string dec_to_hex(int num);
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

int get_min_number()
{
	std::print("Введите минимальное число: ");
	std::string userInput;
	std::getline(std::cin, userInput);
	int minN = std::stoi(userInput);

	return minN;
}

int get_max_number()
{
	std::print("Введите максимальное число число: ");
	std::string userInput;
	std::getline(std::cin, userInput);
	int maxN = std::stoi(userInput);

	return maxN;
}

int generateRandomNumber(int min_value, int max_value)
{

	static std::random_device rd;
	static std::mt19937 gen(rd());

	std::uniform_int_distribution<> dist(min_value, max_value);

	return dist(gen);
}

int choose_conventer()
{
	std::println("Возможные преобразование чисел:");
	std::println("1. Двоичное в десятичное.");
	std::println("2. Восьмеричное в десятичное.");
	std::println("3. Шестнадцатеричное в десятичное.");
	std::println("4. Десятичное в двоичное.");
	std::println("5. Десятичное в восьмеричное.");
	std::println("6. Десятичное в шестнадцатеричное.");
	std::println("7. Восьмеричное в двоичное.");
	std::println("8. Шестнадцатеричное в двоичное.");
	std::println("9. Двоичное в восьмеричное.");
	std::println("10. Двоичное в шестнадцатеричное.");
	std::println("11. Восьмеричное в шестнадцатеричное.");
	std::println("12. Шестнадцатеричное в восьмеричное.");
	std::print("Ваш выбор: ");

	std::string userInput;
	std::getline(std::cin, userInput);
	int result = std::stoi(userInput);
	return result;
}

std::string process_converting(int choose, int num)
{
	std::string num_bin = dec_to_bin(num);
	std::string num_oct = dec_to_oct(num);
	std::string num_hex = dec_to_hex(num);
	std::string result = "";
	switch (choose)
	{
	case 1:
		system("cls");
		std::println("Решаем конвертацию двоичных чисел в десятичные числа.");
		std::println("Результат преобразования из двоичного числа - {0} в десятичного число - {1}.", num_bin, num);
		break;
	case 2:
		system("cls");
		std::println("Решаем конвертацию восьмеричных чисел в десятичные числа.");
		std::println("Результат преобразования из восьмеричного числа - {0} в десятичного числа - {1}.", num_oct, num);
		break;
	case 3:
		system("cls");
		std::println("Решаем конвертацию шеснадцатеричных чисел в десятичные числа.");
		std::println("Результат преобразования из шеснадцатеричного числа - {0} в десятичного числа - {1}.", num_hex, num);
		break;
	case 4:
		system("cls");
		std::println("Решаем конвертацию десятичного числа в двоичные числа.");
		std::println("Результат преобразования из десятичного числа - {0} в двоичного числа - {1}", num, num_bin);
		break;
	case 5:
		system("cls");
		std::println("Решаем конвертацию десятичного числа в восьмеричного числа.");
		std::println("Результат преобразования из десятичного числа - {0} в восьмеричного числа - {1}", num, num_oct);
		break;
	case 6:
		system("cls");
		std::println("Решаем конвертацию десятичного числа в шеснадцатеричного числа.");
		std::println("Результат преобразования из десятичного числа - {0} в восьмеричного числа - {1}", num, num_hex);
		break;
	case 7:
		system("cls");
		std::println("Решаем конвертацию восьмеричного числа в двоичного числа");
		std::println("Результат преобразования из восьмеричного числа - {0} в двоичного числа - {1}", num_oct, num_bin);
		break;
	case 8:
		system("cls");
		std::println("Решаем конвертацию шестнадцатеричного числа в двоичного числа.");
		std::println("Результат преобразования из шестнадцатеричного числа - {0} в двоичного числа - {1}", num_hex, num_bin);
		break;
	case 9:
		system("cls");
		std::println("Решаем конвертацию двоичного числа в восьмеричного числа.");
		std::println("Результат преобразования из двоичного числа - {0} в восьмеричного числа - {1}", num_bin, num_oct);
		break;
	case 10:
		system("cls");
		std::println("Решаем конвертацию двоичного числа в шестнадцатеричного числа.");
		std::println("Результат преобразования из двоичного числа - {0} в шестнадцатеричного числа - {1}", num_bin, num_hex);
		break;
	case 11:
		system("cls");
		std::println("Решаем конвертацию восьмеричного числа в шестнадцатеричного числа.");
		std::println("Результат преобразования из восьмеричного числа - {0} в шестнадцатеричного числа - {1}", num_oct, num_hex);
		break;
	case 12:
		system("cls");
		std::println("Решаем конвертацию шестнадцатеричного числа в восьмеричного числа.");
		std::println("Результат преобразования из шестнадцатеричного числа - {0} в восьмеричного числа - {1}", num_hex, num_oct);
		break;
	default:
		result = "Нужно выбрать число в пределах от 1 до 12";
		return result;
		break;
	}
}

void runApp()
{
	int minN = get_min_number();
	int maxN = get_max_number();

	while (true)
	{
		int choose = choose_conventer();
		int randomNum = generateRandomNumber(minN, maxN);

		std::string result = process_converting(choose, randomNum);

		std::println("Желаете ли закончить?(д/н) ");
		std::string getInput;
		std::getline(std::cin, getInput);
		if (getInput == "д")
		{
			break;
		}
		else if (getInput == "н")
		{
			system("cls");
			continue;
		}
		else
		{
			system("cls");
			std::println("Вы ввели другой символ. Считаю, что вы хотите продолжить.");
			continue;
		}
	}

}

std::string dec_to_bin(int num)
{
	std::string result = "";
	if (num == 0)
	{
		return "0";
	}
	while (num > 0)
	{
		if (num % 2 == 1)
		{
			result = "1" + result;
		}
		else
		{
			result = "0" + result;
		}
		num /= 2;
	}
	return result;
}

std::string dec_to_oct(int num)
{
	std::string result = "";

	if (num == 0)
	{
		return "0";
	}

	while (num > 0)
	{

		if (num % 8 >= 1)
		{
			result = std::to_string(num % 8) + result;
		}
		else
		{
			result = "0" + result;
		}
		num /= 8;
	}
	return result;
}

std::string dec_to_hex(int num)
{
	std::string result = "";

	if (num == 0)
	{
		return "0";
	}

	while (num > 0)
	{
		int count = num % 16;
		if (count >= 1 && count <= 9)
		{
			result = std::to_string(count) + result;
		}
		else if (count >= 10 && count <= 15)
		{
			if (count == 10)
			{
				result = "a" + result;
			}
			else if (count == 11)
			{
				result = "b" + result;
			}
			else if (count == 12)
			{
				result = "c" + result;
			}
			else if (count == 13)
			{
				result = "d" + result;
			}
			else if (count == 14)
			{
				result = "e" + result;
			}
			else if (count == 15)
			{
				result = "f" + result;
			}
		}
		else
		{
			result = "0" + result;
		}
		num /= 16;
	}
	return result;
}
