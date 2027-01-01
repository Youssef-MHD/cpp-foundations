#include <iostream>
#include <string>
#include <string_view>

enum class HasDriverLicense
{
	NO,
	Yes
};

struct Person
{
	int age;
	HasDriverLicense driverLicense;
};

void ReadAge(const std::string_view prompt, Person& person) 
{
	std::cout << prompt;
	std::cin >> person.age;
}

HasDriverLicense AskForDriverLicense(std::string_view prompt)
{
	short driverLicense{};

	do
	{
		std::cout << prompt;
		std::cin >> driverLicense;

	} while (driverLicense != 0 && driverLicense != 1);

	return static_cast<HasDriverLicense>(driverLicense);
}

bool IsEligibleToDrive(const Person& person)
{
	return person.age >= 21 && person.driverLicense == HasDriverLicense::Yes;
}

void PrintResult(const Person& person)
{
	std::cout << (IsEligibleToDrive(person) ? "Hired" : "Rejected");
}

int main()
{
	Person person;

	ReadAge("Enter your age: ", person);
	person.driverLicense = AskForDriverLicense("Do you have a valid driver's license? (Enter 1 for Yes or 0 for No): ");
	PrintResult(person);

	return 0;
}