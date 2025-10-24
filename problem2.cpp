#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    int numStudents;
    cout<<"Enter number of students: ";
    cin>>numStudents;
    if(numStudents<=0 || numStudents>100) {
        cout<<"Invalid Input"<<endl;
        return 0;
    }
    int grade;
    int sum = 0;
    for(int i=0;i<numStudents;i++) {
        cout<<"Enter grade: " << i+1<< "(1 to 100)" <<endl;
        cin>>grade;

        if (grade < 0 || grade > 100) {
            cout<<"Invalid Input"<<endl;
            i--;
            continue;
        }
        sum += grade;
    }
    double average = 1.0 *sum/numStudents;
    cout<<fixed<< setprecision(2);
    cout<<"Average: "<<average<<endl;
    return 0;
}