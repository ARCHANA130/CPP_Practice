#include <iostream>
using namespace std;

// union and class
class student{
 
   public:
    int marks;
     union {
     int roll_no;
     char name[10];

   };
   

};
int main(){
   int choice;
    student s;
    cout<<"Enter 0/1 for choice:";
    cin>>choice;
    cout<<"Enter marks:";
    cin>>s.marks;

    if(choice==1){
         cout<<"Enter name:";
         cin>>s.name;
    }else{
        cout<<"Enter Roll no.:";
        cin>>s.roll_no;
    }
     if(choice==1){
         cout<<"Name:"<<s.name<<endl;
    }else{
        cout<<"Roll_no:"<<s.roll_no<<endl;
    }
    cout<<"Marks:"<<s.marks;

}