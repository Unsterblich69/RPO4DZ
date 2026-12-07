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
	}
	return 0;
}


