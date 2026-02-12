#include <iostream>

#define MODE 1
#ifndef MODE
#error Mode is not defined! Define Mode!
#endif

#if MODE == 1
int add( int variable1, int variable2){
    return variable1 + variable2;
}
#endif

int main(){

#if MODE == 0
    std::cout<< "Работаю в режиме тренировки." <<std::endl;

#elif MODE == 1
    std::cout<< "Работаю в боевом режиме." <<std::endl;
    int var1{}, var2{};
    std::cout<< "Введите число 1: ";
    std::cin>> var1;
    std::cout<< "Введите число 2: ";
    std::cin>> var2;
    std::cout<< "Результат сложения: " << add(var1, var2) <<std::endl;
#else
    std::cout<< "Неизвестный режим. Завершение работы. " <<std::endl;
#endif

    return EXIT_SUCCESS;
}