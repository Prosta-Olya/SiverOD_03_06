// SiverO_block3_var6.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>
#include <conio.h>

// массив имен для событий
const char* names[3] = { "Event1", "Event2", "Event3" };

int main()
{
	setlocale(0, "rus");
	// создание 3 именованных событий
	HANDLE hEvents[3];
	for (int i = 0; i < 3; i++) {
		hEvents[i] = CreateEventA(NULL, FALSE, FALSE, names[i]);
		if (!hEvents[i]) {
			std::cout << "Ошибка, событие не создано: " << GetLastError() << std::endl;
			return 1;
		}
   }
	// ожидание работы событий
	std::cout << "Процесс ждет запуска событий 10 сек" << std::endl;
	DWORD rez = WaitForMultipleObjects(3, hEvents,FALSE,10000);
	switch (rez) {
	case WAIT_OBJECT_0 + 0: std::cout << "Событие 1" << std::endl; break;
	case WAIT_OBJECT_0 + 1: std::cout << "Событие 2" << std::endl; break;
	case WAIT_OBJECT_0 + 2: std::cout << "Событие 3" << std::endl; break;
	case WAIT_TIMEOUT: std::cout << "Время вышло" << std::endl; break;
	default: std::cout << "Ни одно событие не было выбрано" << std::endl; break;
	}
	// завершение работы программы и закрытие дескрипторов событий
	std::cout << "Завершение работы программы" << std::endl;
	for (int i = 0; i < 3; i++) {
		CloseHandle(hEvents[i]);
	}
	_getch();
	return 0;
}
