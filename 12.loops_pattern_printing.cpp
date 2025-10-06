// lecture 8 college wallah
#include<iostream>
using namespace std;



// for rectangular patterns you need number of rows and columns --> filled rectangle
//                                                               --> hollow rectangle
// for traingular patterns you need just one no as it is square

int main(){
//     int n;
// cout<<"Enter n"<<endl;
//cin>>n;
int n = 4;
for(int i = 0 ; i<= n-1; i++){
    for(int j = 0 ; j<= n-i-1 ; j++){
        cout<<"*";
    }
    cout<<endl;
}
    return 0;
}