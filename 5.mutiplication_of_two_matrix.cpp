#include<iostream>
using namespace std;

int main() {

int n1,n2,n3;
cout<<"Enter values of n1, n2 and n3"<<endl;    //number pf rows and columns of two martix-->n1 - no.of rows of first matrix
cin>>n1>>n2>>n3;                                                                          // n2 - no. of rows and columns of two matrix  
                                                                                        // n3 - no. of columns of second matrix
int matrix1[n1][n2],matrix2[n2][n3],ans[n1][n3];

cout<<"Enter the values of first matrix "<<endl;
for (int i = 0; i < n1; i++)
{
    for (int j = 0; j < n2; j++)
    {
        cin>>matrix1[n1][n2];
    }
    cout<<endl;
    
}

cout<<"Enter the values of first matrix "<<endl;
for (int i = 0; i < n2; i++)
{
    for (int j = 0; j < n3; j++)
    {
        cin>>matrix2[n2][n3];
    }
    cout<<endl;
}

//setting the resultant matrix elements as 0 bcoz we are going to do addition like s= s+ i....int s =0;
for (int i = 0; i < n1; i++)
{
    for (int j = 0; j < n3; j++)
    {
       ans[n1][n3] = 0;
    }
  
}

// multiplication logic..iterating through 1st rows and second's columns then iterating each matrix
// row's 1st element and column's first element i,e, a common var (no. of colums of 1st = no. of rows of 2nd) 
for (int i = 0; i < n1; i++)
{
    for(int j = 0; j < n3 ; j++){
        for(int k = 0; k < n2 ; k++ ){
            ans[i][j] += matrix1[i][k] * matrix2[k][j];
        }

    }
}

for (int i = 0; i < n1; i++)
{
    for (int j = 0; j < n3; j++)
    {
       cout<< ans[i][j];
    }
  
}


    return 0;
}