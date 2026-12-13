#include<iostream>
using namespace std;
 class student{
    public:
        string name;
        int  age;

        student(string n,int a){
            name=n;
            age=a;
        }
        void displayStudent(){
            cout<<name <<" "<<age<<endl;
        }
 };
 class StudentRepository {

public:

    void saveStudent(student s) {

        cout << "Saving student to database\n";

    }
};

// Email services
class EmailService {

public:

    void sendEmail(student s) {

        cout << "Sending email to "
             << s.name << endl;

    }
};
// Report Services
class ReportService {

public:

    void generateReport(student s) {

        cout << "Generating report for "
             << s.name << endl;

    }
};

int main(){
    student s("Ankit",22);
    StudentRepository repo;
    EmailService email;
    ReportService report;

    s.displayStudent();
    repo.saveStudent(s);
    email.sendEmail(s);

    report.generateReport(s);

}

