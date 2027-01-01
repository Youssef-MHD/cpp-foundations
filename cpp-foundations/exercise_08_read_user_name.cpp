#include <cctype>
#include <cstddef>
#include <iostream>
#include <print>
#include <string>
#include <string_view>


enum class NameError
{
    None,
    Empty,
    TooLong,
    InvalidCharacter,
    MisplacedSeparator
};

const std::size_t MaxNameLength = 50;



bool IsLetter(char Character)
{
    return std::isalpha(static_cast<unsigned char>(Character)) != 0;
}

bool IsWhitespace(char Character)
{
    return std::isspace(static_cast<unsigned char>(Character)) != 0;
}

bool IsSeparator(char Character)
{
    return Character == ' ' || Character == '-' || Character == '\'';
}


std::string NormalizeSpaces(std::string_view Text)
{
    std::string Result;
    bool PendingSpace = false;

    for (std::size_t Index = 0; Index < Text.length(); ++Index)
    {
        if (IsWhitespace(Text[Index]))
        {
            PendingSpace = !Result.empty();
            continue;
        }

        if (PendingSpace)
        {
            Result += ' ';
            PendingSpace = false;
        }

        Result += Text[Index];
    }

    return Result;
}

bool HasInvalidCharacter(std::string_view Name)
{
    for (std::size_t Index = 0; Index < Name.length(); ++Index)
    {
        if (!IsLetter(Name[Index]) && !IsSeparator(Name[Index]))
            return true;
    }

    return false;
}


bool HasMisplacedSeparator(std::string_view Name)
{
    for (std::size_t Index = 0; Index < Name.length(); ++Index)
    {
        if (!IsSeparator(Name[Index]))
            continue;

        if (Index == 0 || Index == Name.length() - 1)
            return true;

        if (!IsLetter(Name[Index - 1]) || !IsLetter(Name[Index + 1]))
            return true;
    }

    return false;
}

NameError ValidateName(std::string_view Name)
{
    if (Name.empty())
        return NameError::Empty;

    if (Name.length() > MaxNameLength)
        return NameError::TooLong;

    if (HasInvalidCharacter(Name))
        return NameError::InvalidCharacter;

    if (HasMisplacedSeparator(Name))
        return NameError::MisplacedSeparator;

    return NameError::None;
}

std::string_view GetErrorMessage(NameError Error)
{
    switch (Error)
    {
    case NameError::None:
        return "";
    case NameError::Empty:
        return "Name cannot be empty.";
    case NameError::TooLong:
        return "Name is too long (50 characters maximum).";
    case NameError::InvalidCharacter:
        return "Use only letters, spaces, hyphens, or apostrophes.";
    case NameError::MisplacedSeparator:
        return "Spaces, hyphens, and apostrophes must be between letters.";
    }

    return "Unknown error.";
}


bool ReadLine(std::string_view Prompt, std::string& Line)
{
    std::print("{}", Prompt);
    std::cout.flush();

    return static_cast<bool>(std::getline(std::cin, Line));
}


void DisplayError(std::string_view Message)
{
    std::println("Error: {}", Message);
}

void DisplayWelcome(std::string_view Name)
{
    std::println("Welcome, {}!", Name);
}


bool GetValidName(std::string& Name)
{
    std::string Line;

    while (ReadLine("Enter your name: ", Line))
    {
        const std::string Candidate = NormalizeSpaces(Line);
        const NameError Error = ValidateName(Candidate);

        if (Error == NameError::None)
        {
            Name = Candidate;
            return true;
        }

        DisplayError(GetErrorMessage(Error));
    }

    return false;
}

int main()
{
    std::string Name;

    if (!GetValidName(Name))
    {
        std::println("");
        DisplayError("Input ended before a name was entered.");
        return 1;
    }

    DisplayWelcome(Name);
    return 0;
}