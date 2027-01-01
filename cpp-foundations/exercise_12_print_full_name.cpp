#include <print>
#include <iostream>
#include <string>
#include <string_view>

struct Person
{
    std::string firstName;
    std::string lastName;
};

void GetFirstName(Person& person)
{
    std::print("Enter your first name: ");
    std::cin >> person.firstName;
}

void GetLastName(Person& person)
{
    std::print("Enter your last name: ");
    std::cin >> person.lastName;
}

std::string GetFullName(const Person& person)
{
    return person.firstName + " " + person.lastName;
}

void PrintFullName(const std::string_view fullName)
{
    std::println("{}", fullName);
}

int main()
{
    Person person;

    GetFirstName(person);
    GetLastName(person);

    std::string fullName = GetFullName(person);
    PrintFullName(fullName);

    return 0;
}