#include <iostream>
#include <vector>
#include <string>

struct Student {
    int roll;
    std::string name;
    float marks;
};

std::vector<Student> students = {
    {101, "Ali", 75}, {102, "Ahmed", 85}, {103, "Sara", 90}
};

void displayAll() {
    for (const Student& student : students) {
        std::cout << student.roll << ' ' << student.name << ' '
                  << student.marks << '\n';
    }
}

int main() {
    displayAll();
    return 0;
}
