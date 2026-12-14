#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name, age, city, college;
    string profession, animal, petName;

    // Nhap thong tin nguoi choi
    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your age: ";
    getline(cin, age);

    cout << "Enter your city: ";
    getline(cin, city);

    cout << "Enter your college name: ";
    getline(cin, college);

    cout << "Enter your profession: ";
    getline(cin, profession);

    cout << "Enter an animal: ";
    getline(cin, animal);

    cout << "Enter your pet's name: ";
    getline(cin, petName);

    // Hien thi cau chuyen
    cout << "\nHere is your story:\n\n";

    cout << "There once was a person named " << name
         << " who lived in " << city << ". ";

    cout << "At the age of " << age << ", "
         << name << " went to college at " << college << ". ";

    cout << name << " graduated and went to work as a "
         << profession << ". ";

    cout << "Then, " << name << " adopted a(n) "
         << animal << " named " << petName << ". ";

    cout << "They both lived happily ever after!" << endl;

    return 0;
}