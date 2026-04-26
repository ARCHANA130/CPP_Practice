#include <bits/stdc++.h>
using namespace std;

string reverse(string &str){
    int s=0,e=str.size()-1;
    while(s<e){
        swap(str[s++],str[e--]);
    }
    return str;
}
char convert_str(char ch){
    if((ch>='a' && ch<='z')||(ch>='0' && ch<='9')){
        return ch;
    }else{
        return ch-'A'+'a';
    }
}

bool palindrome_check(string str){
    int s=0,e=str.size()-1;
    while(s<=e){
        if(convert_str(str[s])!=convert_str(str[e])){
            return 0;
        }else {
            s++;
            e--;
        }
    }return 1;
}

string remove_spaces(string &str){
    int i=0,e=str.size()-1;
    int j=0;
    while(j<=e){
        if(str[j]!=' '){
            swap(str[i],str[j]);
            i++;
        }j++;
    }return str;
}
char max_occurence(string str){
int arr[26]={0};
for(int i=0;i<str.size();i++){
    arr[convert_str(str[i])-'a']++;
}
int mx=0,j=0;
for(int i=0;i<26;i++){
  if(mx<arr[i]){
    mx=arr[i];
    j=i;
  }
}  return j+'a';
}

string reverse_words(string str){
    string temp="";
    for(int i=0;i<str.size();i++){
        if
    }
}

int main(){

string str;
getline(cin,str);
//cout<<reverse(str)<<endl;
// if(palindrome_check(str)){
//     cout<<"Palindrome";
// }else{
//     cout<<"Not a Paindrome";
// }
cout<<max_occurence(str);


return 0;

}

