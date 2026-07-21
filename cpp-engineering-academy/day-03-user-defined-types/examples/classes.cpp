#include <iostream>
#include <string>

class Student {
public:
    Student(std::string name) : name{name} {}

    void print() const {
        std::cout << name << std::endl;
    }

private:
    std::string name;
};

int main() {
    Student student{"Amina"};
    student.print();
    return 0;
}
