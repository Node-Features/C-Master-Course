#include <iostream>
#include <string>
#include <unordered_map>

int main() {
    std::unordered_map<std::string, std::string> students;
    students["student-001"] = "Amina";
    students["student-002"] = "David";

    for (const auto& [id, name] : students) {
        std::cout << id << ": " << name << std::endl;
    }

    return 0;
}
