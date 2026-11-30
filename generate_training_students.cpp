#include <algorithm>
#include <cctype>
#include <cmath>
#include <fstream>
#include <iostream>
#include <random>
#include <string>
#include <vector>

using namespace std;

int clampInt(int value, int minimum, int maximum) {
    return max(minimum, min(maximum, value));
}

int main() {
    const vector<string> maleNames = {"Ali","Ahmed","Hamza","Usman","Ayaan","Bilal","Hassan","Huzaifa","Ibrahim","Mustafa","Omar","Saad","Taha","Zain","Rayyan","Arham","Raza","Danish","Fahad","Farhan","Haris","Jawad","Kamran","Salman"};
    const vector<string> femaleNames = {"Ayesha","Zara","Fatima","Hira","Iqra","Maryam","Sara","Noor","Maham","Kinza","Laiba","Mahnoor","Minahil","Rabia","Sana","Emaan","Amna","Bushra","Hafsa","Khadija","Mehak","Sidra","Zoha","Rida"};
    const vector<string> lastNames = {"Khan","Ahmed","Ali","Malik","Sheikh","Shah","Qureshi","Raza","Rizvi","Hussain","Iqbal","Siddiqui","Akhtar","Haider","Butt","Mirza"};
    const vector<string> cities = {"Karachi","Lahore","Islamabad","Rawalpindi","Faisalabad","Multan","Peshawar","Quetta","Hyderabad","Sialkot"};
    const vector<string> educationLevels = {"Primary","Secondary","Intermediate","Bachelor","Master"};

    mt19937 engine(2026);
    uniform_int_distribution<int> two(0, 1);
    uniform_int_distribution<int> maleIndex(0, static_cast<int>(maleNames.size()) - 1);
    uniform_int_distribution<int> femaleIndex(0, static_cast<int>(femaleNames.size()) - 1);
    uniform_int_distribution<int> lastIndex(0, static_cast<int>(lastNames.size()) - 1);
    uniform_int_distribution<int> cityIndex(0, static_cast<int>(cities.size()) - 1);
    uniform_int_distribution<int> educationIndex(0, static_cast<int>(educationLevels.size()) - 1);
    uniform_int_distribution<int> incomeIndex(20, 150);
    normal_distribution<double> finalNoise(0.0, 5.0);

    ofstream file("data/100000_students_training.csv");
    if (!file) {
        cerr << "CSV file open nahi ho saki!" << endl;
        return 1;
    }

    file << "ID,Name,Email,Age,Father Name,Sex,City,Family Income,Parental Education,"
         << "Study Hours,Attendance Percent,Previous Marks,Assignment Score,"
         << "Sleep Hours,Internet Access,Extra Curricular,Final Marks,Pass,Grade,Risk Level\n";

    for (int id = 1; id <= 100000; ++id) {
        bool isMale = two(engine) == 0;
        string firstName = isMale ? maleNames[maleIndex(engine)] : femaleNames[femaleIndex(engine)];
        string lastName = lastNames[lastIndex(engine)];
        string name = firstName + " " + lastName;
        string fatherName = maleNames[maleIndex(engine)] + " " + lastName;

        int age = 16 + (id % 5);
        string sex = isMale ? "Male" : "Female";
        string city = cities[cityIndex(engine)];
        int familyIncome = incomeIndex(engine);
        string education = educationLevels[educationIndex(engine)];

        int studyTenths = clampInt(static_cast<int>(20 + familyIncome / 10.0 + (engine() % 31)), 5, 70);
        double studyHours = studyTenths / 10.0;
        int attendance = clampInt(static_cast<int>(55 + studyHours * 2.5 + (engine() % 21) + (familyIncome > 80 ? 5 : 0)), 45, 100);
        int previousMarks = clampInt(static_cast<int>(25 + studyHours * 5.0 + attendance * 0.25 + (engine() % 11) - 5), 35, 100);
        int assignmentScore = clampInt(static_cast<int>(previousMarks * 0.70 + studyHours * 2.0 + (engine() % 16)), 35, 100);
        double sleepHours = clampInt(static_cast<int>(58 + engine() % 27), 58, 84) / 10.0;
        string internetAccess = (familyIncome >= 35 && engine() % 10 != 0) ? "Yes" : "No";
        string extraCurricular = (engine() % 3 == 0) ? "Yes" : "No";

        double finalMarks = 0.42 * previousMarks + 0.20 * assignmentScore
                          + 0.20 * attendance + 0.10 * studyHours * 10
                          + (extraCurricular == "Yes" ? 2.0 : 0.0) + finalNoise(engine);
        int finalScore = clampInt(static_cast<int>(lround(finalMarks)), 0, 100);
        int pass = finalScore >= 40 ? 1 : 0;

        string grade;
        if (finalScore >= 90) grade = "A+";
        else if (finalScore >= 80) grade = "A";
        else if (finalScore >= 70) grade = "B";
        else if (finalScore >= 60) grade = "C";
        else if (finalScore >= 50) grade = "D";
        else if (finalScore >= 40) grade = "E";
        else grade = "F";

        string riskLevel = (finalScore >= 70 && attendance >= 75) ? "Low"
                         : (finalScore >= 40 && attendance >= 60) ? "Medium" : "High";

        string emailName = firstName + "." + lastName;
        transform(emailName.begin(), emailName.end(), emailName.begin(),
                  [](unsigned char c) { return static_cast<char>(tolower(c)); });
        string email = emailName + to_string(id) + "@student.com";

        file << id << ',' << name << ',' << email << ',' << age << ','
             << fatherName << ',' << sex << ',' << city << ',' << familyIncome << ','
             << education << ',' << studyHours << ',' << attendance << ',' << previousMarks << ','
             << assignmentScore << ',' << sleepHours << ',' << internetAccess << ','
             << extraCurricular << ',' << finalScore << ',' << pass << ',' << grade << ','
             << riskLevel << '\n';
    }

    file.close();
    cout << "100000 training-ready student records generated in data/100000_students_training.csv" << endl;
    return 0;
}
