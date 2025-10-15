#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

class CStr {
private:
    unsigned age;
    std::string name;

    std::string generateRandomString(int length) {
        static std::string charset = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
        std::string result;
        result.resize(length);

        for (int i = 0; i < length; i++) {
            result[i] = charset[rand() % charset.size()];
        }

        return result;
    }

public:
    CStr() : age(0), name("Unknown") {
        srand(static_cast<unsigned>(time(nullptr)));
    }

    CStr(const std::string& personName, unsigned personAge) : name(personName), age(personAge) {
        srand(static_cast<unsigned>(time(nullptr)));
        if (personName.empty()) {
            name = "Unknown";
        }
    }

    ~CStr() {
    }

    void setName(const std::string& newName) {
        if (!newName.empty() && newName.length() <= 50) {
            name = newName;
        }
    }

    void setAge(unsigned newAge) {
        if (newAge <= 150) {
            age = newAge;
        }
    }

    std::string getName() const {
        return name;
    }

    unsigned getAge() const {
        return age;
    }

    void print() const {
        std::cout << "Name: " << name << ", Age: " << age << std::endl;
    }

    void printRandomString(int length) {
        if (length > 0 && length <= 100) {
            std::string s = generateRandomString(length);
            std::cout << "Random string: " << s << std::endl;
        }
    }

    void displayInfo() const {
        std::cout << "=== Person Information ===" << std::endl;
        std::cout << "Name: " << name << std::endl;
        std::cout << "Age: " << age << " years old" << std::endl;
        std::cout << "=========================" << std::endl;
    }
};

int main() {
    std::cout << "Программа запущена!" << std::endl;
    
    CStr person1;
    std::cout << "\nОбъект с конструктором по умолчанию:" << std::endl;
    person1.displayInfo();
    
    CStr person2("Иван Петров", 25);
    std::cout << "\nОбъект с параметризованным конструктором:" << std::endl;
    person2.displayInfo();
    
    std::cout << "\nИспользование сеттеров:" << std::endl;
    person1.setName("Анна Сидорова");
    person1.setAge(30);
    person1.displayInfo();
    
    std::cout << "\nИспользование геттеров:" << std::endl;
    std::cout << "Имя: " << person2.getName() << std::endl;
    std::cout << "Возраст: " << person2.getAge() << std::endl;
    
    std::cout << "\nГенерация случайных строк:" << std::endl;
    person1.printRandomString(8);
    person2.printRandomString(12);
    
    std::cout << "\nТестирование валидации:" << std::endl;
    person1.setAge(200);
    person1.setName("");
    std::cout << "После попытки установить некорректные значения:" << std::endl;
    person1.displayInfo();
    
    return 0;
}