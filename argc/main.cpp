#include <iostream>


void main(int argc, char* argv[]) // По стандарту нужен int и return 0
{
	for (int i = 0; i < argc; i++)
	{
		std::cout << argv[i] << std::endl; // Выведет параметры
	}


	system("pause");
}

//Вывод:
//C:\Users\Brawl\source\repos\argc\x64\Debug > argc.exe p1 p2 p3
//argc.exe
//p1
//p2
//p3
//Для продолжения нажмите любую клавишу . . .