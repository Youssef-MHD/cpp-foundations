#include <print>
#include <iostream>
#include <limits>
#include <string_view>

void ClearInputLine()
{
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void PrintErrorMessage()
{
	std::println("Invalid input! Please enter a mark between 0 and 100.");
}

float GetMark(const std::string_view prompt)
{
	float mark{};

	while (true)
	{
		std::print("{}", prompt);

		if (std::cin >> mark && (mark >= 0 && mark <= 100))
			return mark;

		PrintErrorMessage();
		ClearInputLine();
	}
}

bool DeterminePassFail(const float mark)
{
	return mark >= 50;
}

void PrintResult(const bool hasPassed)
{
	std::println("{}", hasPassed ? "Pass" : "Fail");
}

int main()
{
	const float mark = GetMark("Enter a mark: ");
	const bool hasPassed = DeterminePassFail(mark);
	PrintResult(hasPassed);

	return 0;
}