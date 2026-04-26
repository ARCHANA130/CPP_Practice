#include <iostream>
using namespace std;
void denomi(int amount){
    int n1,n2,n5,n10,n20,n50,n100,n500;
	n1 = n2 = n5 = n10 = n20 = n50 = n100 = n500 =0;
	
	switch(amount>=500)
	{
		case 1:
			n500 = amount/500;
        	amount -= n500 * 500;
        break;
	}
	switch(amount >=100)
	{
		case 1:
			n100 = amount/100;
        	amount -= n100 * 100;
        break;
	}
	switch(amount >=50)
	{
		case 1:
			n50 = amount/50;
        	amount -= n50 * 50;
	}
	switch(amount >=20)
	{
		case 1:
			n20 = amount/20;
        	amount -= n20 * 20;
        break;
	}
	switch(amount >=10)
	{
		case 1:
			n10 = amount/10;
        	amount -= n10 * 10;
        break;
	}
	cout << "500 = " << n500 <<endl;
    cout << "100 = " << n100 <<endl;
    cout << "50 = " << n50 <<endl;
    cout << "20 = " << n20 <<endl;
    cout << "10 = " << n10 <<endl;
}
int electricity(int units){
     if (units <= 100) 
    { 
        return units * 10; 
    } 
    else if (units <= 200)
    { 
        return (100 * 10) + 
               (units - 100) * 15; 
    } 
    else if (units <= 300)
    { 
        return (100 * 10) + 
               (100 * 15) + 
               (units - 200) * 20; 
    } 
    else if (units > 300)
    { 
        return (100 * 10) + 
               (100 * 15) + 
               (100 * 20) + 
               (units - 300) * 25; 
    } 
    return 0; 
    }

int main(){
	int amount;
    cout<<"Please Enter Your total Amount to find the notes : ";
	cin>>amount;
    denomi(amount);
    cout<<electricity(amount);
	
}