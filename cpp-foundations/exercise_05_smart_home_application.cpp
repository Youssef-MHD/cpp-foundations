
#include <print>
#include <iostream>
#include <string>

// ENUMERATIONS =========================

enum class Device
{
    LIGHT = 1,
    FAN,
    AIR_CONDITIONER,
    TV
};

enum class State
{
    ON = 1,
    OFF,
    STANDBY
};

enum class Mode
{
    NORMAL = 1,
    ECO,
    TURBO
};


// POWER CALCULATION ====================

int CalculatePowerConsumption(Device device, State state, Mode mode)
{
    if (state == State::OFF)
        return 0;

    if (state == State::STANDBY)
        return 2;

    switch (device)
    {
    case Device::LIGHT:
        switch (mode)
        {
        case Mode::NORMAL: return 10;
        case Mode::ECO:    return 5;
        case Mode::TURBO:  return 15;
        }
        break;

    case Device::FAN:
        switch (mode)
        {
        case Mode::NORMAL: return 50;
        case Mode::ECO:    return 25;
        case Mode::TURBO:  return 80;
        }
        break;

    case Device::AIR_CONDITIONER:
        switch (mode)
        {
        case Mode::NORMAL: return 1500;
        case Mode::ECO:    return 900;
        case Mode::TURBO:  return 2000;
        }
        break;

    case Device::TV:
        switch (mode)
        {
        case Mode::NORMAL: return 100;
        case Mode::ECO:    return 60;
        case Mode::TURBO:  return 130;
        }
        break;
    }

    return 0;
}


// ENUMERATION CONVERSION ===============

std::string GetDeviceName(Device device)
{
    switch (device)
    {
    case Device::LIGHT:           return "LIGHT";
    case Device::FAN:             return "FAN";
    case Device::AIR_CONDITIONER: return "AIR_CONDITIONER";
    case Device::TV:              return "TV";
    default:                      return "Unknown";
    }
}

std::string GetStateName(State state)
{
    switch (state)
    {
    case State::ON:      return "ON";
    case State::OFF:     return "OFF";
    case State::STANDBY: return "STANDBY";
    default:             return "Unknown";
    }
}

std::string GetModeName(Mode mode)
{
    switch (mode)
    {
    case Mode::NORMAL: return "NORMAL";
    case Mode::ECO:    return "ECO";
    case Mode::TURBO:  return "TURBO";
    default:           return "Unknown";
    }
}


// DISPLAY FUNCTIONS ====================

void PrintSectionHeader(const std::string& title)
{
    std::println("===== {} =====", title);
}

void PrintBlankLine()
{
    std::println();
}

void DisplayDeviceOptions()
{
    std::println("Select a device:");

    for (int i = 1; i <= 4; ++i)
    {
        const Device device = static_cast<Device>(i);
        std::println("{}. {}", i, GetDeviceName(device));
    }
}

void DisplayStateOptions()
{
    std::println("Select state:");

    for (int i = 1; i <= 3; ++i)
    {
        const State state = static_cast<State>(i);
        std::println("{}. {}", i, GetStateName(state));
    }
}

void DisplayModeOptions()
{
    std::println("Select mode:");

    for (int i = 1; i <= 3; ++i)
    {
        const Mode mode = static_cast<Mode>(i);
        std::println("{}. {}", i, GetModeName(mode));
    }
}


// USER INPUT ===========================

void ReadUserChoice(int& choice)
{
    std::print("Your choice: ");
    std::cin >> choice;
}

void SelectDevice(int& device)
{
    DisplayDeviceOptions();
    PrintBlankLine();
    ReadUserChoice(device);
    PrintBlankLine();
}

void SelectState(int& state)
{
    DisplayStateOptions();
    PrintBlankLine();
    ReadUserChoice(state);
    PrintBlankLine();
}

void SelectMode(int& mode)
{
    DisplayModeOptions();
    PrintBlankLine();
    ReadUserChoice(mode);
    PrintBlankLine();
}


// DEVICE INFORMATION ===================

void DisplayDeviceDetails(Device device, State state, Mode mode)
{
    std::println("Device: {}", GetDeviceName(device));
    std::println("State : {}", GetStateName(state));
    std::println("Mode  : {}", GetModeName(mode));

    PrintBlankLine();

    std::println("Power consumption: {}W",
        CalculatePowerConsumption(device, state, mode));
}

void DisplayDeviceSummary(Device device, State state, Mode mode)
{
    PrintSectionHeader("DEVICE INFORMATION");
    DisplayDeviceDetails(device, state, mode);
}


// MAIN PROGRAM =========================

void GetUserSelections(Device& device, State& state, Mode& mode)
{
    int deviceChoice{}, stateChoice{}, modeChoice{};

    PrintSectionHeader("SMART HOME SYSTEM");
    PrintBlankLine();

    SelectDevice(deviceChoice);
    SelectState(stateChoice);
    SelectMode(modeChoice);

    device = static_cast<Device>(deviceChoice);
    state = static_cast<State>(stateChoice);
    mode = static_cast<Mode>(modeChoice);
}

void RunSmartHomeApplication()
{
    Device device{};
    State state{};
    Mode mode{};

    GetUserSelections(device, state, mode);

    DisplayDeviceSummary(device, state, mode);
}

int main()
{
    RunSmartHomeApplication();
    return 0;
}