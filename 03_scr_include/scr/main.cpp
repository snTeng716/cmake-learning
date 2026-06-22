#include <iostream>
#include "calculator.h"

int main()
{
	int a = 3;
	int b = 5;
	
#ifdef ENABLE_DEBUG
	std::cout << "Debug mode is ON" << std::endl;
#endif
	
	std::cout << "add =" << add(a,b) << std::endl;
	std::cout << "multiply =" << multiply(a,b) << std::endl;
	
	return 0;
}
