#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

namespace {

bool readNumber(const char* prompt, double& value) {
    std::string line;
    while (true) {
        std::cout << prompt;
        if (!std::getline(std::cin, line)) {
            std::cerr << "\nInput ended before a value was entered.\n";
            return false;
        }

        std::istringstream input(line);
        if ((input >> value) && (input >> std::ws).eof()) {
            return true;
        }

        std::cout << "Invalid input. Enter a number and try again.\n";
    }
}

bool readSubjects(int& subjects) {
    std::string line;
    while (true) {
        std::cout << "Enter number of subjects: ";
        if (!std::getline(std::cin, line)) {
            std::cerr << "\nInput ended before a subject count was entered.\n";
            return false;
        }

        std::istringstream input(line);
        if (!(input >> subjects) || !(input >> std::ws).eof()) {
            std::cout << "Invalid input. Enter a whole number and try again.\n";
            continue;
        }

        try {
            if (subjects <= 0) {
                throw std::invalid_argument("Subject count must be greater than zero.");
            }
            return true;
        } catch (const std::invalid_argument& error) {
            std::cout << error.what() << " Please try again.\n";
        }
    }
}

}  // namespace

int main() {
    double totalMarks = 0.0;
    int subjects = 0;

    if (!readNumber("Enter total marks: ", totalMarks) ||
        !readSubjects(subjects)) {
        return 1;
    }

    std::cout << "Average: " << totalMarks / subjects << '\n';
    return 0;
}