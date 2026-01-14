#pragma once
#include <string>
#include "wx/wx.h"

class CalculatorProcessor
{

public:

	//Instance of the Calculator Processor
	static CalculatorProcessor* GetInstance();

	//FInal Calculation return method
	double Calculation(const std::string& operation);

	//Destructor
	~CalculatorProcessor();


private:

	CalculatorProcessor() {}

	//Singleton instance of CalcProcessor
	static CalculatorProcessor* instance;

	//Seperate Method to handle OOP(Order of Operations) operations
	double CalculateOOP(const wxString& operation);

	//Helper Methods to check for type of operator (binary/uniary)
	bool IsOperator(const wxString& token);

	bool IsUnaryOperator(const wxString& token);

	//Method to help with OOP
	int Precedence(const wxString& op);

	//Seperate Method to handle calculations
	double CalculateProblem(double val1, double val2, const wxString& operation);

	//Method to calculate unary operation
	double CalcUnary(double operand, const wxString& operation);
};

