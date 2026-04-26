#include <iostream>
using namespace std;

template <class T>
T add(T num1,T num2){
    return num1+num2;
}
template <class M>
class Demo{
       M num;
       public:
      Demo(M n){
        num=n;
      }
      void show(){
        cout<<num;
      }
      
};

int main(){
    int a=5,b=6;
    cout<<add(a,b)<<endl;
    Demo<int>d(50);
    d.show();

}
