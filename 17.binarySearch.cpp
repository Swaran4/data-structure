#include<iostream>

using namespace std;


int binarySearch( int input[] , int target , int n){
    int low = 0;
    int high = n - 1;

    while(low<= high){

        int mid = (high + low)/ 2;
        if(input[mid]== target)     return mid;
        else if(input[mid] < target)    low = mid + 1;
        else high = mid - 1;

    }
    return -1;


}
int main(){
    int n;
    int target;
     cout<<"Enter the number of elements "<<endl;
    cin>>n;
    int input[n];
   
    cout<<"Enter the element to find "<<endl;
    cin>> target;
    for(int i = 0; i< n-1 ; i++){
        cin>>input[i];
    }
    binarySearch(input , target);


    return 0; 
}