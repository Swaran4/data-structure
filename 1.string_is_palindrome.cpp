#include<iostream>
#include<string>
#include <bits/stdc++.h>
using namespace std;


void palindrome(string first){
    string rev = first;

    reverse(rev.begin(),rev.end());



if(first == rev){           //to find if reverse is equal to orignal
    cout<<"this string is palindrone"<<endl;
}
else{
    cout<<"this string is not palindrome"<<endl;
}

}
int main(){
string orignal = "swaran";
string second = "pop";
palindrome(orignal);
palindrome(second);
    return 0;
}