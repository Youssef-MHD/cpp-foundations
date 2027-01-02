#include <iostream>
#include <string_view>
#include <limits>

void ClearInputLine()
{
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int ReadPositiveNumber(const std::string_view prompt)
{
    int number{};

    while (true)
    {
        std::cout << prompt;

        if (std::cin >> number && number > 0)
            return number;

        std::cout << "Invalid input! Please enter a positive number.\n";

        ClearInputLine();
    }
}

float CalculateHalf(const int number)
{
	return static_cast<float>(number) / 2;
}

void PrintResult(const float half, const int number)
{
	std::cout << "The half of " << number << " is: " << half << '\n';
}

int main()
{
	const int number = ReadPositiveNumber("Enter a positive number: ");
	const float half = CalculateHalf(number);
	PrintResult(half, number);

	return 0;
}