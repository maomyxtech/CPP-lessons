#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    double score;

public:
    // Setters
    void setId(int id) {
        this->id = id;
    }
    void setScore(double score) {
        this->score = score;
    }
    void setName(string name) {
        this->name = name;
    }

    // Getters
    int getId() {
        return id;
    }
    string getName() {
        return name;
    }
    double getScore() {
        return score;
    }
};

//  main function outside the class
int main() {
    Student s1, s2;

    s1.setId(5775);
    s1.setName("Mao My");
    s1.setScore(86.79);

    s2.setId(5776);
    s2.setName("Nonnn");
    s2.setScore(92.78);

    cout << fixed << setprecision(2);
    cout << "\nStudent 1 Id :: " << s1.getId()
         << ", Name :: " << s1.getName()
         << ", Score :: " << s1.getScore() << endl;
         
	cout << "===================Student 02 ============" <<endl;
    cout << "\nStudent 2 Id :: " << s2.getId()
         << ", Name :: " << s2.getName()
         << ", Score :: " << s2.getScore() << endl;

    return 0;
}