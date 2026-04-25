#include <iostream>
#include <iomanip>
using namespace std;

// Base class
class Person {
protected:
    int id;
    string name, gender;

public:
    void Insert(string name, string gender, int id = 0) {
        this->id = id;
        this->name = name;
        this->gender = gender;
    }

    void Display() {
        cout << "Name: " << name << endl;
        cout << "Gender: " << gender << endl;
        cout << "ID: " << id << endl;
    }
};

// Derived class: Teacher (no ID needed)
class Teacher : virtual public Person {
protected:
    string subject;

public:
    void InsertTeacher(string name, string gender, string subject) {
        Insert(name, gender); // ID defaults to 0
        this->subject = subject;
    }

    void DisplayTeacher() {
        cout << "Teacher Info:" << endl;
        Display(); // Shows name and gender, ID is optional
        cout << "Subject: " << subject << endl;
    }
};

// Derived class: Student
class Student : virtual public Person {
protected:
    float score;

public:
    void InsertStudent(int id, string name, string gender, float score) {
        Insert(name, gender, id);
        this->score = score;
    }

    void DisplayStudent() {
        cout << "\n Student Info:" << endl;
        Display();
        cout << fixed << setprecision(2) << "Score: " << score << endl;
    }

    float GetScore() {
        return score;
    }
};

// Multiple inheritance: Result
class Result : public Teacher, public Student {
public:
    void Grade() {
        float score = GetScore();
        cout << "Grade: ";
        if (score < 0 || score > 100) {
            cout << "Invalid input!" << endl;
        } else if (score >= 90) {
            cout << "A" << endl;
        } else if (score >= 80) {
            cout << "B" << endl;
        } else if (score >= 70) {
            cout << "C" << endl;
        } else if (score >= 60) {
            cout << "D" << endl;
        } else if (score >= 50) {
            cout << "E" << endl;
        } else {
            cout << "F" << endl;
        }
    }
};

// Main function
int main() {
    Result s1;
    s1.InsertStudent(1, "None", "Male", 90);
    s1.DisplayStudent();
    s1.Grade();

    Teacher t1;
    t1.InsertTeacher("Ant", "Female", "C++");
    t1.DisplayTeacher();

    return 0;
}