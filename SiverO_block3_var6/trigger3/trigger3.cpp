// trigger3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>
#include <conio.h>

int main()
{
    setlocale(0, "rus");
    // открытие именованного события
    HANDLE event3 = OpenEventW(EVENT_MODIFY_STATE, FALSE, L"Event3");
    if (!event3) {
        std::cout << "Ошибка при открытии события" << std::endl;;
        return 1;
    }
    // установка события в сигнальное состояние, сообщение, которое показывает, что событие сработало
    SetEvent(event3);
    std::cout << "Событие 3 сработало" << std::endl;
    // установка события в несигнальное состояние, таймаут 10 сек
    ResetEvent(event3);
    Sleep(10000);
    // закрытие дескриптора события
    CloseHandle(event3);
    _getch();
    return 0;
}

