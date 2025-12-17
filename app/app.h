#pragma once
#include <istream>

namespace vsite::oop::v8 
{
	class calc_exception {
	public:
	    virtual const char* what() const = 0;
	    virtual ~calc_exception() = default;
	};

	class not_number : public calc_exception {
	public:
	    const char* what() const override {
	        return "Not a number.";
	    }
	};

	class not_operator : public calc_exception {
	public:
		const char* what() const override {
			return "Invalid operator.";
		}
	};

	class divide_zero : public calc_exception {
		public:
		const char* what() const override {
			return "Division by zero.";
		}
	};

	int input_num(std::istream& is);
	char input_op(std::istream& is);
	double calc(int num1, char op, int num2);

}