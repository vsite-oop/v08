#include <iostream>
#include <format>
#include "app.h"

// read and evaluate expression inside endless loop 
// break after first exception (use one catch clause), show error description

int main()
{
	using namespace vsite::oop::v8;

	while(true){
		try
		{
			std::cout << "Calculate (number operator number): ";
			auto num1 = input_num(std::cin);
			auto op = input_op(std::cin);
			auto num2 = input_num(std::cin);
		
			std::cout << std::format("{} {} {} = {:.2f}", num1, op, num2, calc(num1, op, num2)) << std::endl;
		}
		catch (calc_exception& e)
		{
			std::cout << "Error: " << e.what() << std::endl;
			break;
		}
	}
}
