#include <iostream>
#include <string>

struct Student {
    std::string name;
    int age;
};

int main() {
    Student student{"Amina", 21};
    std::cout << student.name << " " << student.age << std::endl;
    return 0;
}
