#include <print>
#include <string>

void PrintName(const std::string& name)
{
	std::println("Your name is: {}", name);
}

int main()
{
	PrintName("Youssef Abbya");

	return 0;
}