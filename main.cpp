#include <iostream>
#include "matrix.h"

using namespace std;

int main(){
  // intializing 
    int matrix_1[2][2];
    int matrix_2[2][2];
    int  added_matrix[2][2];
    int row=2;
    int col=2;
     int choice;
     cout<<"1 = Transposed of Matrix \n";
     cout<<"2 = Addition of Matrix  \n";
     cout<<"3 = Exit \n";
     cout<<"Enter The choice : "<<endl;
     cin>>choice;
     //use stitch to give choices
     switch(choice){
        case 1:
          cout<<"Enter Matrix 2x2: "<<endl;
          for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                   cin>>matrix_1[i][j];
            }
            cout<<endl;
          }
          cout<<" Transposed of Matrixis : "<<endl;
          //calling function
          tranpose_matrix(matrix_1);
          break;

           case 2:
        cout<<"Enter First Matrix 2x2  : "<<endl;
          for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                   cin>>matrix_1[i][j];
            }
            cout<<endl;
          }
          cout<<endl;
          cout<<"Enter Second Matrix 2x2  : "<<endl;
          for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                   cin>>matrix_2[i][j];
            }
            cout<<endl;
          }
         cout<<endl;
         cout<<"Addition of Matrix is : "<<endl;
          //calling function
         addition_matrix(matrix_1, matrix_2, added_matrix);
          
          break;

          case 3:
          cout<<"You Exit the Program \n";
        
          }

          return 0;
}


