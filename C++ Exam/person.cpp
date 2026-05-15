#include <iostream>
#include <string>
#include <vector>

class Person {
private:
    std::string name;
    int age;
    std::string address;

public:
  
    Person(std::string n, int a, std::string addr) {
        name = n;
        age = a;
        address = addr;
    }
   
  
    void displayDetails() {
        std::cout << "Name: " << name << " | Age: " << age << " | Address: " << address << "\n";
    }
};

int main() {
    int n;
    std::cout << "Enter the number of people (N): ";
    if (!(std::cin >> n) || n <= 0) {
        std::cout << "Invalid input.\n";
        return 1;
    }
    std::cin.ignore();

    
    std::vector<Person> people;
    
    
    for (int i = 0; i < n; ++i) {
        std::string name, address;
        int age;

        std::cout << "\nEnter details for Person " << (i + 1) << ":\n";
        std::cout << "Enter Name: ";
        std::getline(std::cin, name);
        
        std::cout << "Enter Age: ";
        std::cin >> age;
        std::cin.ignore(); 
        
        std::cout << "Enter Address: ";
        std::getline(std::cin, address);

      
        people.push_back(Person(name, age, address));
    }


    std::cout << "\n--- Displaying Details of " << n << " People ---\n";
    for (int i = 0; i < people.size(); ++i) {
        people[i].displayDetails();
    }

    return 0;
}
