#include "CalculatorProcessor.h"
#include "Window.h"
#include "wx/wx.h"
#include <vector>
#include <wx/tokenzr.h>
#include <wx/math.h>
#include <cmath>

//Getting the instance of CalcProcessor
CalculatorProcessor* CalculatorProcessor::GetInstance()
{
	static CalculatorProcessor calcInstance;
	return& calcInstance;
}

CalculatorProcessor* CalculatorProcessor::instance = nullptr;

double CalculatorProcessor::Calculation(const std::string& operation)
{
	return CalculateOOP(operation);
}

CalculatorProcessor::~CalculatorProcessor()
{

}

double CalculatorProcessor::CalculateOOP(const wxString& op) 
{
	//EXECEPTION HANDLING:EMPTY OPERATION
	if (op.IsEmpty()) 
	{
		throw std::invalid_argument("EMPTY OPERATION");
	}

	//Creating a vector to store values
	std::vector<double> vals;

	//Creating a vector to store opeators
	std::vector<wxString> operators;

	//Tokenizing the parameter
	wxStringTokenizer tokenizer(op, " \t", wxStringTokenizerMode::wxTOKEN_RET_EMPTY);

	
	wxString prevToken;

	while (tokenizer.HasMoreTokens()) 
	{
		wxString token = tokenizer.GetNextToken();

		//EXCEPTION HANDLING INVALID INPUT
		if (!prevToken.IsEmpty() && IsOperator(prevToken) && IsOperator(token)) 
		{
			throw std::invalid_argument("Invalid Input!");
		}
		//EXCEPTION HANDLING INNAPROPRIATE USE OF DECIMAL
		if (token == "." && prevToken == ".") 
		{
			throw std::invalid_argument("Invalid Input!");
		}

		//Updating prev token
		prevToken = token;

		//Adding values to the vec
		if (!token.IsEmpty() && (token[0] >= '0' && token[0] <= '9')) 
		{
			vals.push_back(wxAtof(token));
		}
		//If a binary operator
		else if (IsOperator(token)) 
		{
			while (!operators.empty() && Precedence(operators.back()) >= Precedence(token)) 
			{
				wxString operation = operators.back();
				operators.pop_back();
				double operand2 = vals.back();
				vals.pop_back();
				double operand1 = vals.back();
				vals.pop_back();
				double answer = CalculateProblem(operand1, operand2, operation);
				vals.push_back(answer);
			}
			operators.push_back(token);
		}
		//If a unary operator
		else if (IsUnaryOperator(token)) 
		{
			wxString nextToken = tokenizer.GetNextToken();
			if (nextToken == "(") 
			{
				wxString expression;
				while(tokenizer.HasMoreTokens())
				{
					wxString currToken = tokenizer.GetNextToken();
					if (currToken == ")") 
					{
						break;
					}
					expression += currToken + " ";
				}
				double value = CalculateOOP(expression);
				double result = CalcUnary(value, token);
				vals.push_back(result);
			}
			else
			{
				//converting token to a double
				double value;

				try
				{
					value = wxAtof(wxString(nextToken));
				}
				//EXCEPTION HANDLING INVALID FORMAT
				catch (const std::exception& error) 
				{
					throw std::invalid_argument("INVALID FORMAT");
				}

				double result = CalcUnary(value, token);

				vals.push_back(result);
			}
		}
	}

	while (!operators.empty()) 
	{
		wxString operation = operators.back();
		operators.pop_back();
		double operand2 = vals.back();
		vals.pop_back();
		double operand1 = 0.0;
		if (!vals.empty()) 
		{
			operand1 = vals.back();
			vals.pop_back();
		}
		double result = CalculateProblem(operand1, operand2, operation);
		vals.push_back(result);
	}
	//EXCEPTION HANDLING EMPTY OPERANDS
	if (vals.empty())
	{
		throw std::invalid_argument("INVALID INPUT");
	}

	return vals.back();
}

bool CalculatorProcessor::IsOperator(const wxString& token)
{
	//Checking if passed in passed in parameter is a binary operator
	return token == "+" || token == "X" || token == "/" || token == "%" || token == "-";
}

bool CalculatorProcessor::IsUnaryOperator(const wxString& token)
{
	//Checking if passed in parameter is unary
	return token == "SIN" || token == "COS" || token == "TAN" || token == "-";
}

int CalculatorProcessor::Precedence(const wxString& op)
{
	//Unary at highest precdence
	if (op == "SIN" || op == "COS" || op == "TAN" || op == "-") 
	{
		return 3;
	}
	//Mult & Division & Mod at second highest
	if (op == "X" || op == "/" || op == "%")
	{
		return 2;
	}
	// Addition & Subtraction at lowest
	else if (op == "+" || op == "-") 
	{
		return 1;
	}
	return 0;
}

double CalculatorProcessor::CalculateProblem(double val1, double val2, const wxString& operation)
{
	if (operation == "+") 
	{
		return val1 + val2;
	}
	else if (operation == "-")
	{
		return val1 - val2;
	}
	else if (operation == "X") 
	{
		return val1 * val2;
	}
	else if (operation == "/") 
	{
		//EXECEOPTION HANDLING DiVISION BY ZERO
		if (val2 == 0) {
			throw std::invalid_argument("INVALID INPUT!");
		}
		return val1 / val2;
	}
	else if (operation == "%")
	{
		//EXECEOPTION HANDLING MOD BY ZERO
		if (val2 == 0) {
			throw std::invalid_argument("INVALID INPUT!");
		}
		return fmod(val1, val2);
	}
	else if (operation == "SIN") {

		return sin(val2);
	}
	else if (operation == "COS") {

		return cos(val2);
	}
	else if (operation == "TAN") {

		return tan(val2);
	}

	throw std::invalid_argument("INVALID INPUT!");
}

double CalculatorProcessor::CalcUnary(double operand, const wxString& operation)
{
	if (operation == "SIN")
	{
		return sin(operand);
	}
	else if (operation == "COS")
	{
		return cos(operand);
	}
	else if (operation == "TAN")
	{
		return tan(operand);
	}
	else if (operation == "-")
	{
		return -operand;
	}
	throw std::invalid_argument("INVALID INPUT");
}
