#include "Crypt.h"
#include <iostream>

void Crypt::DisplayMessage() // Declaration for .h file
{
	std::cout << "The crypt keeper has awakened!\n";
}
void ShowCryptMenu() {
    std::cout << "1. Enter the Crypt\n";
    std::cout << "2. Flee\n";
}