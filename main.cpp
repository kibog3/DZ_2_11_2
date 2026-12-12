/*

Задача 2. Угадайка
Описание

Напишите программу, которая просит пользователя угадать слово, записанное в коде — то есть вводить слова до тех пор, пока одно из них не совпадёт с загаданным словом.
Пример работы программы

Угадайте слово: арбуз
Неправильно
Угадайте слово: клубника
Неправильно
Угадайте слово: малина
Правильно! Вы победили! Загаданное слово — малина


*/

#include <iostream>
#include <windows.h>
#include <string>


#define COUT std::cout
#define CIN std::cin
#define ENDL std::endl



int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

   std::string etalonWord{"malina"};
    std::string word;

    while (true) {
        COUT << "Угадайте слово: ";
        std::getline(CIN, word);
        if(word != etalonWord) {
            COUT << "Неправильно" << ENDL;
        }
        else {
            COUT << "Правильно! Вы победили! Загаданное слово — " << word.c_str() << ENDL;
            break;
        }

    }
   
    


    return 0;
}


