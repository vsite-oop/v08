#include "app.h"

namespace vsite::oop::v8
{
	int input_num(std::istream& in) {
		if (!in)
			throw not_number();

		double x;
		in >> x;

		if (!in)
			throw not_number();

		return static_cast<int>(x);
	}

	char input_op(std::istream& in) {
	
		if (!in)
			throw not_operator();

		char c;
		in >> c;

		if (!in)
			throw not_operator();

		if (c == '+' || c == '-' || c == '*' || c == '/')
			return c;

		throw not_operator();
	}

	double calc(int a, char op, int b) {
		switch (op) {
		case '+': return a + b;
		case '-': return a - b;
		case '*': return a * b;
		case '/':
			if (b == 0)
				throw divide_zero();
			return static_cast<double>(a) / b;
		}
		throw not_operator();
	}
}