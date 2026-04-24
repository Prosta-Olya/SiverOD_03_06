// trigger2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>
#include <conio.h>

int main()
{
    setlocale(0, "rus");
    // открытие именованного события
    HANDLE event2 = OpenEventW(EVENT_MODIFY_STATE, FALSE, L"Event2");
    if (!event2) {
        std::cout << "Ошибка при открытии события" << std::endl;;
        return 1;
    }
    // установка события в сигнальное состояние, сообщение, которое показывает, что событие сработало
    SetEvent(event2);
    std::cout << "Событие 2 сработало" << std::endl;
    // установка события в несигнальное состояние, таймаут 10 сек
    ResetEvent(event2);
    Sleep(10000);
    // закрытие дескриптора события
    CloseHandle(event2);
    _getch();
    return 0;
}

