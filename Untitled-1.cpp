 
#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    int rollNo;
    string name;
    float marks[5];

public:
    Student(int r, string n) {
        rollNo = r;
        name = n;
    }

    void inputMarks() {
        cout << "Enter marks in 5 subjects:\n";
        for (int i = 0; i < 5; i++) {
            cin >> marks[i];
        }
    }

    float calculatePercentage() {
        float total = 0;
        for (int i = 0; i < 5; i++) {
            total += marks[i];
        }
        return total / 5;
    }

    virtual void display() {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nPercentage: "
             << calculatePercentage() << "%";
    }

    virtual ~Student() {}
};

class Result : public Student {
public:
    Result(int r, string n) : Student(r, n) {}

    void display() override {
        Student::display();

        float p = calculatePercentage();

        cout << "\nGrade: ";
        if (p >= 90)
            cout << "A+";
        else if (p >= 75)
            cout << "A";
        else if (p >= 60)
            cout << "B";
        else if (p >= 40)
            cout << "C";
        else
            cout << "Fail";

        cout << "\n-------------------\n";
    }
};

int main() {
    int n, roll;
    string name;

    cout << "Enter number of students: ";
    cin >> n;

    Result* students[100];

    for (int i = 0; i < n; i++) {
        cout << "\nEnter student roll number: ";
        cin >> roll;

        cout << "Enter student name: ";
        cin >> name;

        students[i] = new Result(roll, name);
        students[i]->inputMarks();
    }

    cout << "\n===== STUDENT RESULTS =====\n";

    for (int i = 0; i < n; i++) {
        students[i]->display();
        delete students[i];
    }

    return 0;
}
