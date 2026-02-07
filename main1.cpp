#include<iostream>
#include <string>

int main(int argc, char** argv)
{
    std::string name;
    std::cout << "Введите имя: ";
    std::cin >> name;
    std::string surname;
    std::cout << "Введите фамилию: ";
    std::cin >> surname;
    std::string phrase = "Здравствуйте, " + name + ' ' + surname + '!';
    std::cout << phrase << std::endl;
    return 0;
}