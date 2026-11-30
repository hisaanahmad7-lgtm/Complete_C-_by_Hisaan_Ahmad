#include <algorithm>
#include <cctype>
#include <fstream>
#include <iostream>
#include <random>
#include <string>
#include <vector>

using namespace std;

int main() {
    const vector<string> maleNames = {
        "Ali", "Ahmed", "Hamza", "Usman", "Ayaan", "Bilal", "Hassan", "Huzaifa",
        "Ibrahim", "Mustafa", "Omar", "Saad", "Taha", "Zain", "Rayyan", "Arham",
        "Raza", "Danish", "Fahad", "Farhan", "Haris", "Jawad", "Kamran", "Salman"
    };

    const vector<string> femaleNames = {
        "Ayesha", "Zara", "Fatima", "Hira", "Iqra", "Maryam", "Sara", "Noor",
        "Maham", "Kinza", "Laiba", "Mahnoor", "Minahil", "Rabia", "Sana", "Emaan",
        "Amna", "Bushra", "Hafsa", "Khadija", "Mehak", "Sidra", "Zoha", "Rida"
    };

    const vector<string> lastNames = {
        "Khan", "Ahmed", "Ali", "Malik", "Sheikh", "Shah", "Qureshi", "Raza",
        "Rizvi", "Hussain", "Iqbal", "Siddiqui", "Akhtar", "Haider", "Butt", "Mirza"
    };

    mt19937 engine(2026);
    uniform_int_distribution<int> maleIndex(0, static_cast<int>(maleNames.size()) - 1);
    uniform_int_distribution<int> femaleIndex(0, static_cast<int>(femaleNames.size()) - 1);
    uniform_int_distribution<int> lastIndex(0, static_cast<int>(lastNames.size()) - 1);
    uniform_int_distribution<int> sexIndex(0, 1);
    uniform_int_distribution<int> ageIndex(18, 25);

    ofstream file("data/100000_students.csv");
    if (!file) {
        cerr << "CSV file open nahi ho saki!" << endl;
        return 1;
    }

    file << "ID,Name,Email,Age,Father Name,Sex\n";

    for (int id = 1; id <= 100000; ++id) {
        bool isMale = sexIndex(engine) == 0;
        string firstName = isMale ? maleNames[maleIndex(engine)] : femaleNames[femaleIndex(engine)];
        string lastName = lastNames[lastIndex(engine)];
        string name = firstName + " " + lastName;

        string fatherName = maleNames[maleIndex(engine)] + " " + lastName;
        int age = ageIndex(engine);
        string sex = isMale ? "Male" : "Female";

        string emailName = firstName + "." + lastName;
        transform(emailName.begin(), emailName.end(), emailName.begin(),
                  [](unsigned char c) { return static_cast<char>(tolower(c)); });
        string email = emailName + to_string(id) + "@student.com";

        file << id << ','
             << name << ','
             << email << ','
             << age << ','
             << fatherName << ','
             << sex << '\n';
    }

    file.close();

    cout << "100000 students ka data data/100000_students.csv mein save ho gaya!" << endl;
    return 0;
}
