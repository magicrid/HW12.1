#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h>

int main()
{

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string words{};

    std::ifstream fin("in.txt");
    if (fin.is_open())
    {
        while (!(fin >> words).eof())
        {
            std::cout << words << std::endl;
        }

        fin.close();
    }
    else 
    {
        std::cout << "Не получилось открыть файл!" << std::endl;
    }

    return EXIT_SUCCESS;
}
