#include <iostream>
#include <sstream>
#include <string>
#include <vector>

struct Student {
    int roll;
    std::string name;
    float marks;
};

const std::vector<Student> students = {
    {101, "Ali", 75.0F},
    {102, "Ahmed", 85.0F},
    {103, "Sara", 90.0F}
};

void displayAll() {
    std::cout << "Student records (roll name marks)\n";
    for (const Student& student : students) {
        std::cout << student.roll << ' ' << student.name << ' '
                  << student.marks << '\n';
    }
}

const Student* findStudent(int roll) {
    for (const Student& student : students) {
        if (student.roll == roll) {
            return &student;
        }
    }
    return nullptr;
}

int main() {
    displayAll();

    int roll = 0;
    std::string line;
    while (true) {
        std::cout << "Enter roll number to search: ";
        if (!std::getline(std::cin, line)) {
            std::cerr << "\nInput ended before a roll number was entered.\n";
            return 1;
        }

        std::istringstream input(line);
        if ((input >> roll) && (input >> std::ws).eof()) {
            break;
        }
        std::cout << "Invalid input. Enter a whole number and try again.\n";
    }

    const Student* student = findStudent(roll);
    if (student == nullptr) {
        std::cout << "No student found with roll number " << roll << ".\n";
        return 0;
    }

    std::cout << "Student found: " << student->roll << ' ' << student->name
              << ' ' << student->marks << '\n';
    return 0;
}
