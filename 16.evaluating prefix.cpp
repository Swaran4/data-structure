#include<iostream>
#include<math.h>
#include<stack>
using namespace std;

// a function which takes two topmost operands and iterated operator
int calc( int v1 , int  v2, char op){
    if(op == '^'){
        return pow(v1,v2);
    }
    if(op == '+'){
        return v1 + v2;
    }
    if(op == '/'){
        return v1 / v2;
    }
    if(op == '*'){
        return v1 * v2; 
    }
    return v1 - v2;
}

int evaluatingPrefix(string str){
    stack <int> s;  //stack to store digits
    for(int i = str.size() - 1 ; i>=0 ; i--){  //iterating the string
        char ch = str[i];
        if(isdigit(ch)){        //if it is a digit then push in stack
            s.push(ch - '0');
        }
        else{       //if it is char
        int v2 = s.top();       // access the top element of stack 
        s.pop();        // pop the accessed element from stack
        int v1 = s.top();
        s.pop();
        s.push(calc(v1,v2,ch));      //both accessed element and operator got processed and pushed into stack
        }
    }       // keep happening till string got iterated and stack is left with evaluated expression 
    return s.top();     // return the evaluated result

}
int main() {
    string str = "-9+*132"; //231*+9-  
    cout<<evaluatingPrefix(str)<<" is the evaluated postfix";


    return 0;
}