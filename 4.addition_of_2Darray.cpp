#include<iostream>
using namespace std;

int main(){

    // int array[5][5]; //declaration
    // int array1[2][2] = {1,2,3,4}; //declaration with initialisation
    // int array2[3][3] = {{1,2,3},{4,5,6},{7,8,9}}; // matrices are concatination of arrays

    // for (int i = 0; i < 3; i++) // for displaying values of an array
    // {
    //     for (int j = 0; j < 3; j++)
    //     {
    //         cout<<array2[i][j]<<" ";
    //     }
    //     cout<<endl;
        
    // }

    // cout<<"\nEnter values of 2 x 2 matrix"<<endl;
    // for (int i = 0; i < 2; i++) 
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //         cin>>array[i][j];
    //     }
    //     cout<<endl; 
    // }

    // cout<<"The values of 2 x 2 matrix are "<<endl;
    //   for (int i = 0; i < 2; i++) 
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //         cout<<array[i][j]<<" ";
    //     }
    //     cout<<endl;
        
    // }

    int m ,n;
    cout<<"Enter rows and columns of matrix: "<<endl;
    cin>>m>>n;
    
    int matrix1[m][n] ,matrix2[m][n],addition[m][n] , subtraction[m][n];

    cout<<"\nEnter values of matrix1"<<endl;
    for (int i = 0; i < m; i++) 
    {
        for (int j = 0; j < n; j++)
        {
            cin>>matrix1[i][j];
        }
        cout<<endl; 
    }

    cout<<"\nEnter values of  matrix2"<<endl;
    for (int i = 0; i < m; i++) 
    {
        for (int j = 0; j < n; j++)
        {
            cin>>matrix2[i][j];
        }
        cout<<endl; 
    }

   for (int i = 0; i < m; i++) //addition of two matrix
    {
        for (int j = 0; j < n; j++)
        {
           addition[i][j] = matrix1[i][j] + matrix2[i][j];
        }
        cout<<endl;
    }

     for (int i = 0; i < m; i++) //subtraction of two matrix
    {
        for (int j = 0; j < n; j++)
        {
           subtraction[i][j] = matrix1[i][j] - matrix2[i][j];
           
        }
        cout<<endl;
    }

cout<<"Addition of  matrix are "<<endl;
      for (int i = 0; i < m; i++) 
    {
        for (int j = 0; j < n; j++)
        {
            cout<<addition[i][j]<<" ";
        }
        cout<<endl;
        
    }

    cout<<"subtraction of matrix are "<<endl;
      for (int i = 0; i < m; i++) 
    {
        for (int j = 0; j < n; j++)
        {
            cout<<subtraction[i][j]<<" ";
        }
        cout<<endl;
        
    }





      return 0;   
    }


 
    



























// #include<iostream>
// using namespace std;

// int  main(){

// int m,n;
// cout<<"Enter rows and columns of matrix"<<endl;
// cin>>m>>n;

// int a[m][n],b[m][n],c[m][n];


// cout<<"Enter elements of first matrix:"<<endl;
// for ( int i = 0; i < m; i++)
// {
//     for ( int j = 0; j < n; j++)
//     {
//         cout<<"enter element "<<endl;
//         cin>>a[m][n];
//     }
//     cout<<endl;
// }

// cout<<"Enter elements of second matrix:"<<endl;
// for ( int i = 0; i < m; i++)
// {
//     for ( int j = 0; j < n; j++)
//     {
//         cout<<"enter element "<<endl;
//         cin>>b[m][n];
//     }
//     cout<<endl;
// }

// cout<<"The sum of two matrix is: "<<endl;
// for ( int i = 0; i < m; i++)
// {
//     for ( int j = 0; j< n; j++)
//     {
//         c[m][n] = a[m][n] + b[m][n];
        
//     }
//     cout<<endl;
    
// }

// for ( int i = 0; i < m; i++)
// {
//     for ( int j = 0; j< n; j++)
//     {
//         cout<<c[m][n]<<" ";
        
//     }
//     cout<<endl;
    
// }

 
//     return 0;
// }