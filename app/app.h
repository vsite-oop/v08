#pragma once
#include <istream>
#include <string>

namespace vsite::oop::v8 
{
	class app_exception {
	public:
		virtual std::string message() const = 0;
		virtual ~app_exception() = default;
	};

	class not_number : public app_exception {
	public:
		std::string message() const override {
			return "Error: not a number";
		}
	};

	class not_operator : public app_exception {
	public:
		std::string message() const override {
			return "Error: invalid operation";
		}
	};

	class divide_zero : public app_exception {
	public:
		std::string message() const override {
			return "Error: divide by zero";
		}
	};

	int input_num(std::istream& in);
	char input_op(std::istream& in);
	double calc(int a, char op, int b);

}