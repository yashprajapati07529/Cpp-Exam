#include <iostream>
#include <string>


class Animal {
public:
    std::string name;
    std::string sound;

    Animal(std::string n, std::string s) : name(n), sound(s) {}
};


class Dog : public Animal {
public:
    std::string breed;

    // ???????????
    Dog(std::string n, std::string b) : Animal(n, "Woof"), breed(b) {}

    void display() {
        std::cout << "[Species: Dog]\n";
        std::cout << "Animal Name: " << name << "\n";
        std::cout << "Base Sound: " << sound << "\n";
        std::cout << "Breed Specifics: " << breed << "\n";
        std::cout << name << " barks loudly: " << sound << "!\n";
        std::cout << "------------------------------------------\n";
    }
};


class Cat : public Animal {
public:
    std::string environment;

 
    Cat(std::string n, std::string env) : Animal(n, "Meow"), environment(env) {}

 
    void display() {
        std::cout << "[Species: Cat]\n";
        std::cout << "Animal Name: " << name << "\n";
        std::cout << "Base Sound: " << sound << "\n";
        std::cout << "Environment: " << environment << "\n";
        std::cout << name << " purrs softly: " << sound << "~\n";
        std::cout << "------------------------------------------\n";
    }
};

int main() {

    Dog dog1("Buddy", "Golden Retriever");
    Cat cat1("Whiskers", "Indoor Pet");
    Dog dog2("Max", "German Shepherd");

    dog1.display();
    cat1.display();
    dog2.display();

    return 0;
}
