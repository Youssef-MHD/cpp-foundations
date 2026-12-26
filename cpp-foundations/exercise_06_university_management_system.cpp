#include <iostream>
#include <iomanip>
#include <string>

// CONSTANTS ──────────────────────────────────────────────

const int StudentCount = 5;
const int ProfessorCount = 2;
const int CourseCount = 5;
const int RegistrationCount = 2;
const int MaxDepartments = 4;
const int MaxFacilities = 4;

// ENUMS ──────────────────────────────────────────────

enum class Gender { Male, Female };

enum class AcademicYear { First, Second, Third, Fourth };

enum class AcademicStatus { Active, Suspended, Graduated };

enum class EmploymentType { FullTime, PartTime, Contract };

enum class CourseLevel { Beginner, Intermediate, Advanced };

enum class CourseCategory { Programming, Mathematics, Physics, Languages, Business };

enum class DayOfWeek { Monday, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday };

enum class CourseStatus { Available, Full, Cancelled };

enum class RegistrationStatus { Pending, Approved, Rejected, Cancelled };

enum class PaymentMethod { Cash, CreditCard, BankTransfer };

enum class PaymentStatus { Paid, Unpaid, Refunded };

enum class FacilityType { Library, Laboratory, Cafeteria, SportsCenter };

// SMALL REUSABLE STRUCTS ──────────────────────────────────────────────

struct FullName
{
    std::string FirstName;
    std::string LastName;
};

struct Date
{
    int Day;
    int Month;
    int Year;
};

struct ContactInfo
{
    std::string Email;
    std::string PhoneNumber;
};

struct Address
{
    std::string Street;
    std::string City;
    std::string Country;
    std::string PostalCode;
};

struct OfficeLocation
{
    std::string Building;
    int RoomNumber;
    int Floor;
};

struct Classroom
{
    std::string Building;
    int RoomNumber;
    int Capacity;
};

struct CourseSchedule
{
    DayOfWeek Day;
    int StartingHour;
    int EndingHour;
};

struct PaymentInfo
{
    double Amount;
    PaymentMethod Method;
    PaymentStatus Status;
};

// MAIN STRUCTS ──────────────────────────────────────────────

struct AcademicInfo
{
    AcademicYear CurrentYear;
    AcademicStatus Status;
    double Gpa;
    int CompletedCredits;
};

struct Student
{
    FullName Name;
    int StudentId;
    int Age;
    Gender StudentGender;
    Date DateOfBirth;
    ContactInfo Contact;
    Address HomeAddress;
    AcademicInfo Academic;
};

struct EmploymentInfo
{
    std::string Department;
    EmploymentType Type;
    int YearsOfExperience;
    double Salary;
};

struct Professor
{
    FullName Name;
    int ProfessorId;
    int Age;
    Gender ProfessorGender;
    ContactInfo Contact;
    OfficeLocation Office;
    EmploymentInfo Employment;
};

struct Course
{
    std::string CourseId;
    std::string CourseName;
    std::string Description;
    int Credits;
    CourseLevel Level;
    CourseCategory Category;
    CourseSchedule Schedule;
    Classroom Room;
    CourseStatus Status;
};

struct Registration
{
    int RegistrationId;
    int StudentId;
    std::string CourseId;
    Date RegistrationDate;
    RegistrationStatus Status;
    PaymentInfo Payment;
};

struct Department
{
    std::string DepartmentName;
    int DepartmentId;
    int NumberOfProfessors;
    int NumberOfStudents;
};

struct Facility
{
    std::string FacilityName;
    std::string Building;
    int Floor;
    FacilityType Type;
};

struct University
{
    std::string UniversityName;
    Address UniversityAddress;
    ContactInfo Contact;
    Department Departments[MaxDepartments];
    int DepartmentsCount;
    Facility Facilities[MaxFacilities];
    int FacilitiesCount;
};

// ENUM -> STRING ──────────────────────────────────────────────

std::string ToString(Gender Value)
{
    switch (Value)
    {
    case Gender::Male:   return "Male";
    case Gender::Female: return "Female";
    }
    return "Unknown";
}

std::string ToString(AcademicYear Value)
{
    switch (Value)
    {
    case AcademicYear::First:  return "First";
    case AcademicYear::Second: return "Second";
    case AcademicYear::Third:  return "Third";
    case AcademicYear::Fourth: return "Fourth";
    }
    return "Unknown";
}

std::string ToString(AcademicStatus Value)
{
    switch (Value)
    {
    case AcademicStatus::Active:    return "Active";
    case AcademicStatus::Suspended: return "Suspended";
    case AcademicStatus::Graduated: return "Graduated";
    }
    return "Unknown";
}

std::string ToString(EmploymentType Value)
{
    switch (Value)
    {
    case EmploymentType::FullTime: return "Full-time";
    case EmploymentType::PartTime: return "Part-time";
    case EmploymentType::Contract: return "Contract";
    }
    return "Unknown";
}

std::string ToString(CourseLevel Value)
{
    switch (Value)
    {
    case CourseLevel::Beginner:     return "Beginner";
    case CourseLevel::Intermediate: return "Intermediate";
    case CourseLevel::Advanced:     return "Advanced";
    }
    return "Unknown";
}

std::string ToString(CourseCategory Value)
{
    switch (Value)
    {
    case CourseCategory::Programming: return "Programming";
    case CourseCategory::Mathematics: return "Mathematics";
    case CourseCategory::Physics:     return "Physics";
    case CourseCategory::Languages:   return "Languages";
    case CourseCategory::Business:    return "Business";
    }
    return "Unknown";
}

std::string ToString(DayOfWeek Value)
{
    switch (Value)
    {
    case DayOfWeek::Monday:    return "Monday";
    case DayOfWeek::Tuesday:   return "Tuesday";
    case DayOfWeek::Wednesday: return "Wednesday";
    case DayOfWeek::Thursday:  return "Thursday";
    case DayOfWeek::Friday:    return "Friday";
    case DayOfWeek::Saturday:  return "Saturday";
    case DayOfWeek::Sunday:    return "Sunday";
    }
    return "Unknown";
}

std::string ToString(CourseStatus Value)
{
    switch (Value)
    {
    case CourseStatus::Available: return "Available";
    case CourseStatus::Full:      return "Full";
    case CourseStatus::Cancelled: return "Cancelled";
    }
    return "Unknown";
}

std::string ToString(RegistrationStatus Value)
{
    switch (Value)
    {
    case RegistrationStatus::Pending:               return "Pending";
    case RegistrationStatus::Approved:              return "Approved";
    case RegistrationStatus::Rejected:              return "Rejected";
    case RegistrationStatus::Cancelled: return "Cancelled";
    }
    return "Unknown";
}

std::string ToString(PaymentMethod Value)
{
    switch (Value)
    {
    case PaymentMethod::Cash:         return "Cash";
    case PaymentMethod::CreditCard:   return "Credit Card";
    case PaymentMethod::BankTransfer: return "Bank Transfer";
    }
    return "Unknown";
}

std::string ToString(PaymentStatus Value)
{
    switch (Value)
    {
    case PaymentStatus::Paid:     return "Paid";
    case PaymentStatus::Unpaid:   return "Unpaid";
    case PaymentStatus::Refunded: return "Refunded";
    }
    return "Unknown";
}

std::string ToString(FacilityType Value)
{
    switch (Value)
    {
    case FacilityType::Library:      return "Library";
    case FacilityType::Laboratory:   return "Laboratory";
    case FacilityType::Cafeteria:    return "Cafeteria";
    case FacilityType::SportsCenter: return "Sports Center";
    }
    return "Unknown";
}

// FORMATTING HELPERS ──────────────────────────────────────────────

std::string TwoDigits(int Value)
{
    std::string Text = std::to_string(Value);
    if (Text.size() < 2)
    {
        Text = "0" + Text;
    }
    return Text;
}

std::string FormatName(const FullName& Name)
{
    return Name.FirstName + " " + Name.LastName;
}

std::string FormatDate(const Date& Value)
{
    return TwoDigits(Value.Day) + "/" + TwoDigits(Value.Month) + "/" + std::to_string(Value.Year);
}

std::string FormatAddress(const Address& Value)
{
    return Value.Street + ", " + Value.PostalCode + " " + Value.City + ", " + Value.Country;
}

std::string FormatHour(int Hour)
{
    return TwoDigits(Hour) + ":00";
}

// BUILDERS FOR SMALL STRUCTS ──────────────────────────────────────────────

FullName MakeName(const std::string& FirstName, const std::string& LastName)
{
    FullName Result;
    Result.FirstName = FirstName;
    Result.LastName = LastName;
    return Result;
}

Date MakeDate(int Day, int Month, int Year)
{
    Date Result;
    Result.Day = Day;
    Result.Month = Month;
    Result.Year = Year;
    return Result;
}

ContactInfo MakeContact(const std::string& Email, const std::string& PhoneNumber)
{
    ContactInfo Result;
    Result.Email = Email;
    Result.PhoneNumber = PhoneNumber;
    return Result;
}

Address MakeAddress(const std::string& Street, const std::string& City,
    const std::string& Country, const std::string& PostalCode)
{
    Address Result;
    Result.Street = Street;
    Result.City = City;
    Result.Country = Country;
    Result.PostalCode = PostalCode;
    return Result;
}

AcademicInfo MakeAcademicInfo(AcademicYear Year, AcademicStatus Status, double Gpa, int CompletedCredits)
{
    AcademicInfo Result;
    Result.CurrentYear = Year;
    Result.Status = Status;
    Result.Gpa = Gpa;
    Result.CompletedCredits = CompletedCredits;
    return Result;
}

OfficeLocation MakeOffice(const std::string& Building, int RoomNumber, int Floor)
{
    OfficeLocation Result;
    Result.Building = Building;
    Result.RoomNumber = RoomNumber;
    Result.Floor = Floor;
    return Result;
}

EmploymentInfo MakeEmployment(const std::string& Department, EmploymentType Type,
    int YearsOfExperience, double Salary)
{
    EmploymentInfo Result;
    Result.Department = Department;
    Result.Type = Type;
    Result.YearsOfExperience = YearsOfExperience;
    Result.Salary = Salary;
    return Result;
}

Classroom MakeClassroom(const std::string& Building, int RoomNumber, int Capacity)
{
    Classroom Result;
    Result.Building = Building;
    Result.RoomNumber = RoomNumber;
    Result.Capacity = Capacity;
    return Result;
}

CourseSchedule MakeSchedule(DayOfWeek Day, int StartingHour, int EndingHour)
{
    CourseSchedule Result;
    Result.Day = Day;
    Result.StartingHour = StartingHour;
    Result.EndingHour = EndingHour;
    return Result;
}

PaymentInfo MakePayment(double Amount, PaymentMethod Method, PaymentStatus Status)
{
    PaymentInfo Result;
    Result.Amount = Amount;
    Result.Method = Method;
    Result.Status = Status;
    return Result;
}

// BUILDERS FOR MAIN STRUCTS ──────────────────────────────────────────────

Student MakeStudent(int StudentId, const FullName& Name, int Age, Gender StudentGender,
    const Date& DateOfBirth, const ContactInfo& Contact,
    const Address& HomeAddress, const AcademicInfo& Academic)
{
    Student Result;
    Result.Name = Name;
    Result.StudentId = StudentId;
    Result.Age = Age;
    Result.StudentGender = StudentGender;
    Result.DateOfBirth = DateOfBirth;
    Result.Contact = Contact;
    Result.HomeAddress = HomeAddress;
    Result.Academic = Academic;
    return Result;
}

Professor MakeProfessor(int ProfessorId, const FullName& Name, int Age, Gender ProfessorGender,
    const ContactInfo& Contact, const OfficeLocation& Office,
    const EmploymentInfo& Employment)
{
    Professor Result;
    Result.Name = Name;
    Result.ProfessorId = ProfessorId;
    Result.Age = Age;
    Result.ProfessorGender = ProfessorGender;
    Result.Contact = Contact;
    Result.Office = Office;
    Result.Employment = Employment;
    return Result;
}

Course MakeCourse(const std::string& CourseId, const std::string& CourseName,
    const std::string& Description, int Credits, CourseLevel Level,
    CourseCategory Category, const CourseSchedule& Schedule,
    const Classroom& Room, CourseStatus Status)
{
    Course Result;
    Result.CourseId = CourseId;
    Result.CourseName = CourseName;
    Result.Description = Description;
    Result.Credits = Credits;
    Result.Level = Level;
    Result.Category = Category;
    Result.Schedule = Schedule;
    Result.Room = Room;
    Result.Status = Status;
    return Result;
}

Registration MakeRegistration(int RegistrationId, int StudentId, const std::string& CourseId,
    const Date& RegistrationDate, RegistrationStatus Status,
    const PaymentInfo& Payment)
{
    Registration Result;
    Result.RegistrationId = RegistrationId;
    Result.StudentId = StudentId;
    Result.CourseId = CourseId;
    Result.RegistrationDate = RegistrationDate;
    Result.Status = Status;
    Result.Payment = Payment;
    return Result;
}

Department MakeDepartment(const std::string& Name, int Id, int Professors, int Students)
{
    Department Result;
    Result.DepartmentName = Name;
    Result.DepartmentId = Id;
    Result.NumberOfProfessors = Professors;
    Result.NumberOfStudents = Students;
    return Result;
}

Facility MakeFacility(const std::string& Name, const std::string& Building, int Floor, FacilityType Type)
{
    Facility Result;
    Result.FacilityName = Name;
    Result.Building = Building;
    Result.Floor = Floor;
    Result.Type = Type;
    return Result;
}

// SAMPLE DATA ──────────────────────────────────────────────

void FillStudents(Student Students[])
{
    Students[0] = MakeStudent(1001, MakeName("Youssef", "Benali"), 20, Gender::Male,
        MakeDate(14, 3, 2006), MakeContact("youssef.benali@mail.com", "+212 600 111 222"),
        MakeAddress("12 Rue Atlas", "Marrakesh", "Morocco", "40000"),
        MakeAcademicInfo(AcademicYear::Second, AcademicStatus::Active, 3.4, 60));

    Students[1] = MakeStudent(1002, MakeName("Salma", "El Idrissi"), 22, Gender::Female,
        MakeDate(2, 11, 2004), MakeContact("salma.idrissi@mail.com", "+212 600 333 444"),
        MakeAddress("5 Avenue Hassan II", "Casablanca", "Morocco", "20000"),
        MakeAcademicInfo(AcademicYear::Fourth, AcademicStatus::Graduated, 3.8, 120));

    Students[2] = MakeStudent(1003, MakeName("Omar", "Tazi"), 21, Gender::Male,
        MakeDate(30, 7, 2005), MakeContact("omar.tazi@mail.com", "+212 600 555 666"),
        MakeAddress("8 Rue Ibn Sina", "Rabat", "Morocco", "10000"),
        MakeAcademicInfo(AcademicYear::Third, AcademicStatus::Suspended, 2.1, 85));

    Students[3] = MakeStudent(1004, MakeName("Lina", "Haddad"), 19, Gender::Female,
        MakeDate(9, 1, 2007), MakeContact("lina.haddad@mail.com", "+212 600 777 888"),
        MakeAddress("21 Rue Majorelle", "Marrakesh", "Morocco", "40000"),
        MakeAcademicInfo(AcademicYear::First, AcademicStatus::Active, 3.6, 30));

    Students[4] = MakeStudent(1005, MakeName("Karim", "Alaoui"), 23, Gender::Male,
        MakeDate(25, 12, 2003), MakeContact("karim.alaoui@mail.com", "+212 600 999 000"),
        MakeAddress("3 Boulevard Zerktouni", "Fes", "Morocco", "30000"),
        MakeAcademicInfo(AcademicYear::Fourth, AcademicStatus::Active, 3.0, 110));
}

void FillProfessors(Professor Professors[])
{
    Professors[0] = MakeProfessor(501, MakeName("Nadia", "Berrada"), 45, Gender::Female,
        MakeContact("n.berrada@university.ma", "+212 522 100 100"),
        MakeOffice("Science Building", 204, 2),
        MakeEmployment("Computer Science", EmploymentType::FullTime, 18, 52000.0));

    Professors[1] = MakeProfessor(502, MakeName("Hamza", "Lahlou"), 38, Gender::Male,
        MakeContact("h.lahlou@university.ma", "+212 522 200 200"),
        MakeOffice("Business Building", 105, 1),
        MakeEmployment("Business", EmploymentType::Contract, 9, 38000.0));
}

void FillCourses(Course Courses[])
{
    Courses[0] = MakeCourse("CS101", "Intro to C++", "Fundamentals of C++ programming.",
        6, CourseLevel::Beginner, CourseCategory::Programming, MakeSchedule(DayOfWeek::Monday, 9, 11),
        MakeClassroom("Science Building", 101, 40), CourseStatus::Available);

    Courses[1] = MakeCourse("MATH201", "Linear Algebra", "Vectors, matrices and transformations.",
        5, CourseLevel::Intermediate, CourseCategory::Mathematics, MakeSchedule(DayOfWeek::Tuesday, 10, 12),
        MakeClassroom("Science Building", 202, 35), CourseStatus::Full);

    Courses[2] = MakeCourse("PHY301", "Quantum Physics", "Introduction to quantum mechanics.",
        6, CourseLevel::Advanced, CourseCategory::Physics, MakeSchedule(DayOfWeek::Wednesday, 14, 16),
        MakeClassroom("Physics Wing", 305, 25), CourseStatus::Cancelled);

    Courses[3] = MakeCourse("LANG110", "English for Engineers", "Technical English communication.",
        3, CourseLevel::Beginner, CourseCategory::Languages, MakeSchedule(DayOfWeek::Thursday, 8, 10),
        MakeClassroom("Humanities Hall", 12, 50), CourseStatus::Available);

    Courses[4] = MakeCourse("BUS220", "Project Management", "Planning and delivering projects.",
        4, CourseLevel::Intermediate, CourseCategory::Business, MakeSchedule(DayOfWeek::Friday, 13, 15),
        MakeClassroom("Business Building", 110, 45), CourseStatus::Available);
}

void FillRegistrations(Registration Registrations[])
{
    Registrations[0] = MakeRegistration(9001, 1001, "CS101", MakeDate(1, 9, 2026),
        RegistrationStatus::Approved, MakePayment(450.0, PaymentMethod::CreditCard, PaymentStatus::Paid));

    Registrations[1] = MakeRegistration(9002, 1004, "BUS220", MakeDate(3, 9, 2026),
        RegistrationStatus::Pending, MakePayment(320.0, PaymentMethod::BankTransfer, PaymentStatus::Unpaid));
}

University BuildUniversity()
{
    University Result;
    Result.UniversityName = "Atlas International University";
    Result.UniversityAddress = MakeAddress("1 University Avenue", "Marrakesh", "Morocco", "40000");
    Result.Contact = MakeContact("info@atlas-university.ma", "+212 524 000 000");

    Result.DepartmentsCount = 3;
    Result.Departments[0] = MakeDepartment("Computer Science", 1, 12, 400);
    Result.Departments[1] = MakeDepartment("Mathematics", 2, 8, 250);
    Result.Departments[2] = MakeDepartment("Business", 3, 10, 500);

    Result.FacilitiesCount = 4;
    Result.Facilities[0] = MakeFacility("Central Library", "Main Building", 1, FacilityType::Library);
    Result.Facilities[1] = MakeFacility("Computing Lab", "Science Building", 2, FacilityType::Laboratory);
    Result.Facilities[2] = MakeFacility("Campus Cafe", "Student Center", 0, FacilityType::Cafeteria);
    Result.Facilities[3] = MakeFacility("Atlas Sports Hall", "Sports Complex", 0, FacilityType::SportsCenter);

    return Result;
}

// OUTPUT LAYER ──────────────────────────────────────────────

void PrintSectionTitle(const std::string& Title)
{
    std::cout << "\n==================== " << Title << " ====================\n";
}

void PrintStudent(const Student& Value)
{
    std::cout << "Student #" << Value.StudentId << ": " << FormatName(Value.Name) << "\n";
    std::cout << "  Age/Gender    : " << Value.Age << " / " << ToString(Value.StudentGender) << "\n";
    std::cout << "  Date of birth : " << FormatDate(Value.DateOfBirth) << "\n";
    std::cout << "  Email         : " << Value.Contact.Email << "\n";
    std::cout << "  Phone         : " << Value.Contact.PhoneNumber << "\n";
    std::cout << "  Address       : " << FormatAddress(Value.HomeAddress) << "\n";
    std::cout << "  Year          : " << ToString(Value.Academic.CurrentYear) << "\n";
    std::cout << "  Status        : " << ToString(Value.Academic.Status) << "\n";
    std::cout << "  GPA           : " << std::fixed << std::setprecision(2) << Value.Academic.Gpa << "\n";
    std::cout << "  Credits done  : " << Value.Academic.CompletedCredits << "\n";
}

void PrintProfessor(const Professor& Value)
{
    std::cout << "Professor #" << Value.ProfessorId << ": " << FormatName(Value.Name) << "\n";
    std::cout << "  Age/Gender    : " << Value.Age << " / " << ToString(Value.ProfessorGender) << "\n";
    std::cout << "  Email         : " << Value.Contact.Email << "\n";
    std::cout << "  Phone         : " << Value.Contact.PhoneNumber << "\n";
    std::cout << "  Office        : " << Value.Office.Building << ", room " << Value.Office.RoomNumber
        << ", floor " << Value.Office.Floor << "\n";
    std::cout << "  Department    : " << Value.Employment.Department << "\n";
    std::cout << "  Employment    : " << ToString(Value.Employment.Type) << "\n";
    std::cout << "  Experience    : " << Value.Employment.YearsOfExperience << " years\n";
    std::cout << "  Salary        : " << std::fixed << std::setprecision(2) << Value.Employment.Salary << "\n";
}

void PrintCourse(const Course& Value)
{
    std::cout << "Course " << Value.CourseId << ": " << Value.CourseName << "\n";
    std::cout << "  Description   : " << Value.Description << "\n";
    std::cout << "  Credits       : " << Value.Credits << "\n";
    std::cout << "  Level/Category: " << ToString(Value.Level) << " / " << ToString(Value.Category) << "\n";
    std::cout << "  Schedule      : " << ToString(Value.Schedule.Day) << " "
        << FormatHour(Value.Schedule.StartingHour) << " - "
        << FormatHour(Value.Schedule.EndingHour) << "\n";
    std::cout << "  Classroom     : " << Value.Room.Building << ", room " << Value.Room.RoomNumber
        << " (capacity " << Value.Room.Capacity << ")\n";
    std::cout << "  Status        : " << ToString(Value.Status) << "\n";
}

void PrintRegistration(const Registration& Value)
{
    std::cout << "Registration #" << Value.RegistrationId << "\n";
    std::cout << "  Student ID    : " << Value.StudentId << "\n";
    std::cout << "  Course ID     : " << Value.CourseId << "\n";
    std::cout << "  Date          : " << FormatDate(Value.RegistrationDate) << "\n";
    std::cout << "  Status        : " << ToString(Value.Status) << "\n";
    std::cout << "  Payment       : " << std::fixed << std::setprecision(2) << Value.Payment.Amount
        << " via " << ToString(Value.Payment.Method)
        << " (" << ToString(Value.Payment.Status) << ")\n";
}

void PrintUniversity(const University& Value)
{
    std::cout << "University    : " << Value.UniversityName << "\n";
    std::cout << "  Address     : " << FormatAddress(Value.UniversityAddress) << "\n";
    std::cout << "  Email       : " << Value.Contact.Email << "\n";
    std::cout << "  Phone       : " << Value.Contact.PhoneNumber << "\n";

    std::cout << "  Departments :\n";
    for (int Index = 0; Index < Value.DepartmentsCount; ++Index)
    {
        const Department& Current = Value.Departments[Index];
        std::cout << "    [" << Current.DepartmentId << "] " << Current.DepartmentName
            << " - professors: " << Current.NumberOfProfessors
            << ", students: " << Current.NumberOfStudents << "\n";
    }

    std::cout << "  Facilities  :\n";
    for (int Index = 0; Index < Value.FacilitiesCount; ++Index)
    {
        const Facility& Current = Value.Facilities[Index];
        std::cout << "    " << Current.FacilityName << " (" << ToString(Current.Type) << ") - "
            << Current.Building << ", floor " << Current.Floor << "\n";
    }
}

void PrintAllStudents(const Student Students[], int Count)
{
    for (int Index = 0; Index < Count; ++Index)
    {
        PrintStudent(Students[Index]);
        std::cout << "\n";
    }
}

void PrintAllProfessors(const Professor Professors[], int Count)
{
    for (int Index = 0; Index < Count; ++Index)
    {
        PrintProfessor(Professors[Index]);
        std::cout << "\n";
    }
}

void PrintAllCourses(const Course Courses[], int Count)
{
    for (int Index = 0; Index < Count; ++Index)
    {
        PrintCourse(Courses[Index]);
        std::cout << "\n";
    }
}

void PrintAllRegistrations(const Registration Registrations[], int Count)
{
    for (int Index = 0; Index < Count; ++Index)
    {
        PrintRegistration(Registrations[Index]);
        std::cout << "\n";
    }
}

// FILTERING & BUSINESS LOGIC ──────────────────────────────────────────────

bool IsActiveStudent(const Student& Value)
{
    return Value.Academic.Status == AcademicStatus::Active;
}

bool IsAvailableCourse(const Course& Value)
{
    return Value.Status == CourseStatus::Available;
}

void PrintActiveStudents(const Student Students[], int Count)
{
    for (int Index = 0; Index < Count; ++Index)
    {
        if (IsActiveStudent(Students[Index]))
        {
            PrintStudent(Students[Index]);
            std::cout << "\n";
        }
    }
}

void PrintAvailableCourses(const Course Courses[], int Count)
{
    for (int Index = 0; Index < Count; ++Index)
    {
        if (IsAvailableCourse(Courses[Index]))
        {
            PrintCourse(Courses[Index]);
            std::cout << "\n";
        }
    }
}

// MAIN ─────────────────────────────────────────────────────────────────────

int main()
{
    Student Students[StudentCount];
    Professor Professors[ProfessorCount];
    Course Courses[CourseCount];
    Registration Registrations[RegistrationCount];

    FillStudents(Students);
    FillProfessors(Professors);
    FillCourses(Courses);
    FillRegistrations(Registrations);
    University Uni = BuildUniversity();

    PrintSectionTitle("STUDENTS");
    PrintAllStudents(Students, StudentCount);

    PrintSectionTitle("PROFESSORS");
    PrintAllProfessors(Professors, ProfessorCount);

    PrintSectionTitle("COURSES");
    PrintAllCourses(Courses, CourseCount);

    PrintSectionTitle("REGISTRATIONS");
    PrintAllRegistrations(Registrations, RegistrationCount);

    PrintSectionTitle("UNIVERSITY");
    PrintUniversity(Uni);

    PrintSectionTitle("ACTIVE STUDENTS ONLY");
    PrintActiveStudents(Students, StudentCount);

    PrintSectionTitle("AVAILABLE COURSES ONLY");
    PrintAvailableCourses(Courses, CourseCount);

    return 0;
}