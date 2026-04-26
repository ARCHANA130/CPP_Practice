#include <iostream>
#include <cmath>
using namespace std;

int sum_digits(int m){
    if(m==0) return 0;
    else{
        int rem=m%10;
        m/=10;
        return rem*rem+sum_digits(m);
    }
}

int primecheck(int m,int i){

if(m%i==0) return 0;
else if(i==m/2){return 1;}
else{
    i++;
    return primecheck(m,i);
}
}

int numberdigits(int n){
    if(n==0) return 0;
    else {
        n/=10;
        return 1+numberdigits(n);
    }
}

int armstrong(int x,int n){
  if(x==0) return 0;
  else{
    int rem=x%10;
    x/=10;
    return (int)pow(x,n)+armstrong(x,n);
  }
}
bool checkarm(int m,int n){

    if(armstrong(m,n)==m) return true;
    return false;
}

int happynumber(int n){
   if(n<10){
   if(n==1 || n==7)  return 1;
   else return 0;
   }

   else{
   return happynumber(sum_digits(n));}
}

int nexthappynumber(int n){
   int flag=0;
   while(!flag){
      n++;
      if (happynumber(n)==1) flag=1;
   }
  
  return n;
}

int reverse(int n){
    
    int rem=n%10;

    if(n==0) return 0;
    else{

    return rem*pow(10,numberdigits(n/10))+reverse(n/10);
    }
}

int sumGP(int n){
    int a=2;
    int r=3;
    if(n==0) return 0;
    return a*pow(r,n-1)+sumGP(n-1);
}

int sumAP(int n){
    int a=2;
    int r=3;
    if(n==1) return a;
    return a+(n-1)*r+sumAP(n-1);
}

bool sortedarray(int arr[],int i){
    
    if(i==0) return true;
    else if((arr[1]>arr[0]) && (arr[i]>arr[i-1])) return sortedarray(arr,i-1);
    else return false;
    

}

int main(){
    
    /*cout<<happynumber(28)<<endl;
    cout<<happynumber(12)<<endl;
    cout<<happynumber(13)<<endl;
    cout<<happynumber(10)<<endl;
    cout<<happynumber(68)<<endl;
    cout<<happynumber(16)<<endl;
    cout<<sumGP(4)<<endl;
    cout<<sumAP(3)<<endl;
    cout<<sum_digits(25)<<endl;
    cout<<primecheck(9,2)<<endl;
    cout<<primecheck(13,2)<<endl;
    cout<<numberdigits(1523)<<endl;
    cout<<checkarm(153,3)<<endl;
    cout<<reverse(456);*/
    int arr[]={4,5,7,8,2,3};
    cout<<sortedarray(arr,6)<<endl;
    cout<<nexthappynumber(100);

    return 0;

}