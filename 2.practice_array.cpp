#include<iostream>
using namespace std;

void traverse(int arr[] , int n){

    for(int i = 0; i<n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void insertionAtPosition(int arr[] , int &n , int j , int item){
    for(int i=n ; i >= j ; i--){
        arr[i+1] = arr[i];
    }
    arr[j] = item;
    n = n+1;
}

void deleteAtposition(int arr[] , int &n, int j){
    for (int i =j; i < n-1; i++)
    {
        arr[i] = arr[i+1];
    }
    n= n-1;
}

int main(){
int arr[] = {1, 2 ,4,5};
int n = sizeof(arr)/sizeof(arr[0]);
//traverse(arr ,  n);
int j = 2;
int item = 3;
insertionAtPosition(arr,n,j,item);
traverse(arr ,  n);
int k = 1;
deleteAtposition(arr , n,  k);
traverse(arr ,  n);


    return 0;
}