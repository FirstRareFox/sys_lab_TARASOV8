// Посилання на GitHub для цього завдання: https://github.com/FirstRareFox/sys_lab_TARASOV8.git
#include <iostream>
#include <string>

using namespace std;

// Клас Cat з публічними атрибутами (Завдання 1)
class Cat {
public:
    std::string name;
    int age;
};


// Клас Dog з приватними атрибутами та публічними методами (Завдання 2, 3)
class Dog {
private:
    std::string name;
    int age;
    
public: 
    
    // Виконання Завдання 2 (Getters та Setters)
    
    // Getter для name
    std::string get_name() const {
        return name;
    }
    
    // Setter для name
    void set_name(std::string new_name) {
        name = new_name;
    }
    
    // Getter для age
    int get_age() const {
        return age;
    }
    
    // Setter для age
    void set_age(int new_age) {
        age = new_age;
    }


    // Виконання Завдання 3 (Додаткові методи)
    
    // Метод, що повертає вік собаки, помножений на 7
    int get_human_years() const {
        return age * 7;
    }
    
    // Метод, що повертає string "Woof"
    std::string speak() const {
        return "Woof";
    }

};


int main() {
    
    // Виконання Завдання 1
    
    // Створення об'єкта Cat та встановлення атрибутів
    Cat fluffy;
    fluffy.name = "Fluffy";
    fluffy.age = 5;
    
    cout << "--- Завдання 1 (Клас Cat) ---" << endl;
    cout << "Об'єкт Cat: Ім'я: " << fluffy.name << ", Вік: " << fluffy.age << endl;
    
    
    // Виконання Завдання 2 та 3
    
    cout << "\n--- Завдання 2 & 3 (Клас Dog) ---" << endl;
    
    // Створення об'єкта класу Dog
    Dog spot;
    
    // Завдання 2: Встановлення значень за допомогою setter-методів
    spot.set_name("Spot");
    spot.set_age(7);
    
    // Завдання 2: Виведення значень за допомогою getter-методів
    cout << "Ім'я собаки (getter): " << spot.get_name() << endl;
    cout << "Вік собаки (getter): " << spot.get_age() << endl;
    
    // Завдання 3: Використання додаткових методів
    cout << "Вік у людських роках (get_human_years): " << spot.get_human_years() << endl;
    cout << "Собака каже (speak): " << spot.speak() << endl;


    cout << endl;
    return 0;
}