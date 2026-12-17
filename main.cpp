#include <iostream>
#include <windows.h>
#include <io.h>
#include <fcntl.h>

int main()
{
	_setmode(_fileno(stdin), _O_U16TEXT);
	_setmode(_fileno(stdout), _O_U16TEXT);

	int choose = 0;

	while (true)
	{
		std::wcout << L"Введите номер задания от 1 до 3:\n";
		std::wcin >> choose;
		system("cls");
		
		if (choose == 1)
		{
			srand(time(NULL));
			const int size = 10;
			int arr[size];

			for (int i = 0; i < size; i++)
			{
				arr[i] = rand() % 100 + 1;
				std::wcout << arr[i] << L" " << L"\n";
			}
			
			int min = arr[0];
			int max = arr[0];

			for (int i = 1; i < size; i++)
			{
				if (arr[i] < min)
				{
					min = arr[i];
				}
				if (arr[i] > max)
				{
					max = arr[i];
				}
			}

			std::wcout << L"Минимум: " << min << L"\n";
			std::wcout << L"Максимум: " << max << L"\n\n";

		}
		
		if (choose == 2)
		{

		}


	}



	return 0;
}


/*int choose = 0;
	while (true)
	{
		std::wcout << L"Введите номер задания от 1 до 3:\n";
		std::wcin >> choose;
		system("cls");
		if (choose == 1)
		{
			double time = 0, distance = 0, speed = 0;

			std::wcout << L"Введите растояние до аэропорта(км):\n";
			std::wcin >> distance;
			std::wcout << L"Введите время за которое нужно доехать(часы):\n";
			std::wcin >> time;

			if (time == 0) 
			{
				std::wcout << L"Время не может быть равно нулю!" << "\n";
			}
			else
			{
				speed = distance / time;
				std::wcout << L"Ответ: " << speed  << L"км/ч\n\n";
			}

			Sleep(1500);
			system("cls");
		}
		if (choose == 2)
		{
			double hour = 0, minute = 0, second = 0, hour1 = 0, minute1 = 0, second1 = 0, cost = 0;

			std::wcout << L"Введите время начала поездки (Пример: 00 00 00)\n";
			std::wcin >> hour >> minute >> second;
			std::wcout << L"Введите время конца поездки (Пример: 00 00 00)\n";
			std::wcin >> hour1 >> minute1 >> second1;

			cost = (hour1 - hour) * 60 + minute1 - minute + (second1 - second) / 60;
			std::wcout << L"Стоимость: " << cost * 2 << "\n\n";

			Sleep(1500); 
			system("cls");
		}
		if (choose == 3)
		{
			double distance = 0, waste = 0, benz1 = 0, benz2 = 0, benz3 = 0, needbenz = 0,
				cost1 = 0, cost2 = 0, cost3 = 0;

			std::wcout << L"\nВведите растояние: ";
			std::wcin >> distance;
			std::wcout << L"\nВведите расход бензина на 100км: ";
			std::wcin >> waste;
			std::wcout << L"\nВведите стоимость 95 бензина: ";
			std::wcin >> benz1;
			std::wcout << L"\nВведите стоимость 92 бензина: ";
			std::wcin >> benz2;
			std::wcout << L"\nВведите стоимость ДТ: ";
			std::wcin >> benz3;
			
			if (distance, waste == 0)
			{
				std::wcout << L"Дистанция или расход не могут быть равны 0!" << "\n";
			}
			else
			{
				needbenz = (distance / 100) * waste;
				cost1 = benz1 * waste;
				cost2 = benz2 * waste;
				cost3 = benz3* waste;
				std::wcout << L"\nНадо бензина: " << needbenz << L"\nЦена поездки: 95: " << cost1 
					<<"p\t92: " << cost2 << L"p\tДТ: " << cost3 << "p\n\n";
			}
			Sleep(1500);
			system("cls");
		}
	}*/

/*if (choose == 1)
		{
			std::wstring number;

			std::wcout << L"Введите 6 значное число:";
			std::wcin >> number;

			if (number.length() != 6)
			{
				std::wcout << L"Ошибка. Число должно быть шестизначным!\n";
				return 0;
			}

			for (int i = 0; i < 6; i++)
			{
				if (number[i] < L'0' || number[i] > L'9')
				{
					std::wcout << L"Ошибка. Введите только цифры!\n";
					return 0;
				}
			}

			int a1 = number[0] - '0';
			int a2 = number[1] - '0';
			int a3 = number[2] - '0';
			int a4 = number[3] - '0';
			int a5 = number[4] - '0';
			int a6 = number[5] - '0';

			int sum1 = a1 + a2 + a3;
			int sum2 = a4 + a5 + a6;

			if (sum1 == sum2)
			{
				system("cls");
				std::wcout << L"Число: " << number << L" счастливое!\n";
				std::wcout << L"Сумма первых 3 чисел: " << sum1 << L"\n";
				std::wcout << L"Сумма вторых 3 чисел: " << sum2 << L"\n";
			}
			else
			{
				system("cls");
				std::wcout << L"Число: " << number << L" не счастливое\n";
				std::wcout << L"Сумма первых 3 чисел: " << sum1 << L"\n";
				std::wcout << L"Сумма вторых 3 чисел: " << sum2 << L"\n";
			}
		}
		
		if (choose == 2)
		{
			std::wstring number;

			std::wcout << L"Введите 4 значное число:";
			std::wcin >> number;

			if (number.length() != 4)
			{
				std::wcout << L"Ошибка. Число должно быть четырехзначным!\n";
				return 0;
			}

			for (int i = 0; i < 4; i++)
			{
				if (number[i] < L'0' || number[i] > L'9')
				{
					std::wcout << L"Ошибка. Введите только цифры!\n";
					return 0;
				}
			}

			char temp;

			temp = number[0];
			number[0] = number[1];
			number[1] = temp;

			temp = number[2];
			number[2] = number[3];
			number[3] = temp;

			std::wcout << L"Результат: " << number << L"\n";
		}

		if (choose == 3)
		{
			int numbers[7]; 

			std::wcout << L"Введите 7 целых чисел:" << L"\n";
			for (int i = 0; i < 7; i++) {
				std::wcout << L"Число " << (i + 1) << L": ";
				std::wcin >> numbers[i];
			}

			int max = numbers[0];

			for (int i = 1; i < 7; i++) {
				if (numbers[i] > max) {
					max = numbers[i];
				}
			}

			std::wcout << L"Максимальное число: " << max << L"\n";
		}*/
