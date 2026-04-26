#include <iostream>
using namespace std;

class Student{
    public:
    string name;
    string major;
    double gpa;
    Student(string aname,string amajor,double agpa){
        name=aname;
        major=amajor;
        gpa=agpa;
    }

    bool hasHonors(){
        if(gpa>=3.5){
            return true;
        } return false;
    }
};

int main(){

    Student student1("Jim","Business",5.6);
    Student student2("Pam","Art",2.6);

    cout<<student1.hasHonors();
    return 0;
}