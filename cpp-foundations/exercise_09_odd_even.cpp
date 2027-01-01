#include <iostream>
#include <string_view>
#include <string>

enum class NumberParity
{
	Odd,
	Even
};

int ReadInteger(const std::string_view& prompt)
{
	std::cout << prompt;

	int number{};
	std::cin >> number;

	return number;
}

bool IsEven(int number)
{
	return (number % 2) == 0;
}

NumberParity GetNumberParity(int number)
{
	return IsEven(number) ? NumberParity::Even : NumberParity::Odd;
}

std::string ParityToString(NumberParity value)
{
	switch (value)
	{
	case NumberParity::Odd:
		return "Odd";
	case NumberParity::Even:
		return "Even";

	default:
		return "Unknown!";
	}
}

void PrintParityResult(NumberParity numberParity)
{
	std::cout << "It's " << ParityToString(numberParity) << " Number\n";
}

int main()
{
	const int number = ReadInteger("Enter a positive number: ");
	const NumberParity numberParity = GetNumberParity(number);
	PrintParityResult(numberParity);

	return 0;
}