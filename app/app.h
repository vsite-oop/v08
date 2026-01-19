#pragma once
#include <iostream>
#include <sstream>
#include <exception>

namespace vsite::oop::v8 
{
	class not_number : public std::exception {
	public:
		const char* what() const noexcept override {
			return "Error: not a number";
		}
	};

	class not_operator : public std::exception {
	public:
		const char* what() const noexcept override {
			return "Error: invalid operation";
		}
	};

	class divide_zero : public std::exception {
	public:
		const char* what() const noexcept override {
			return "Error: cannot divide by zero";
		}
	};

	int input_num(std::istream& in);
	char input_op(std::istream& in);
	double calc(int a, char op, int b);
}