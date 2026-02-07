#include<iostream>
#include <string>

int main(int argc, char** argv)
{
    std::string password = "малина";
    std::string word;
    std::cout << "Угадайте слово: ";
    std::cin >> word;
    while ((password == word) != 1)
    {
        std::cout << "Неправильно" << '\n';
        std::cout << "Угадайте слово: ";
        std::cin >> word;
    }
    std::cout << "Правильно! Вы победили! Загаданное слово — " + password << std::endl;
    return 0;
}