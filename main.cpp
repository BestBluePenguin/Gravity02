#include <iostream>

#include "application.hpp"

int main(int, char**){
    Application mainApp;
    if (mainApp.Initialize() != 0) 
    {
        return 1;
    }
    mainApp.Run();
    return 0;
    
}