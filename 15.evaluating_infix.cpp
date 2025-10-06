#include<iostream>
#include<math.h>
#include<stack>
#include<string>

using namespace std;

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

int precedence(char ch){
    if(ch == '^') return 3;
    else if(ch == '/' or ch == '*') return 2;
    else if(ch == '+' or ch == '-') return 1;
    else return -1;
}

int evaluatingInfix(string str){        // will return resultant in stack 
stack<int> nums;                        //stores digits
stack<char> ops;                         // stores operators and open paranthesis

for(int i = 0; i<str.size() ; i++){    //iterating the string
    char ch = str[i];   
                                         // stores the iterated character in char
if(isdigit(ch)){                         // pushes digit in nums
    nums.push(ch - '0');
}

else if(ch == '('){                      // pushes opening paranthesis in ops stack
    ops.push(ch);
}

else if(ch == ')'){     
    while(not ops.empty() and ops.top() != '('){  //when operator comes --> nums stack 2 var take (top, pop)
        char oper = ops.top(); 
        ops.pop();                           // process by calc function--> push stack nums returned vlaue--> till ends'('
        int v2 = nums.top();                         
        nums.pop();                                
        int v1 = nums.top();
        nums.pop();
        nums.push(calc(v1,v2,oper));      
    }  
    if(not ops.empty()) ops.pop();                  
}

// else if(ch == ' '){          // space is not handled
//     i++;
// }

else{
while(not ops.empty() and precedence(ch) <= precedence(ops.top())){
        char oper = ops.top();
        ops.pop();
        int v2 = nums.top();                         
        nums.pop();                                
        int v1 = nums.top();
        nums.pop();
        nums.push(calc(v1,v2,oper));


}                                // pop the operators having higher precedence than the scanned
ops.push(ch);                   // push the scanned operator
}
}

while (not ops.empty()){         // if operators still left in ops stack 
    char ch = ops.top();
    ops.pop();
    int v2 = nums.top();                         
    nums.pop();                                
    int v1 = nums.top();
    nums.pop();
    nums.push(calc(v1,v2,ch));
}

return nums.top();                  // return tha value
}



int main(){
string str = "1+(2*(3-1))";
cout<<evaluatingInfix(str);
    return 0;
}