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
	bool hasRecommandation;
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

Person HasRecommandation(const std::string_view prompt)
{
	Person person;

	do
	{
		std::cout << prompt;
		std::cin >> person.hasRecommandation;

	} while (person.hasRecommandation != 0 && person.hasRecommandation != 1);

	return person;
}

bool IsEligibleToDrive(const Person& person)
{
	return (person.age >= 21 && person.driverLicense == HasDriverLicense::Yes) || person.hasRecommandation;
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
	person = HasRecommandation("Do you have a recommandation? (Enter 1 for Yes or 0 for No): ");
	PrintResult(person);

	return 0;
}