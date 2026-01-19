#include <iostream>
#include <limits>
#include "app.h"

using namespace vsite::oop::v8;


int main()
{
	while (true) {
		try {
			int a = input_num(std::cin);
			char op = input_op(std::cin);
			int b = input_num(std::cin);

			double r = calc(a, op, b);
			std::cout << a << op << b << "=" << r << std::endl;
		}
		catch (const std::exception& e) {
			std::cout << e.what() << std::endl;

			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}
	}
}
