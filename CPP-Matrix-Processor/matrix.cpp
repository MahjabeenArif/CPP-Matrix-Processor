#include <iostream>
#include "matrix.h"
using namespace std;

void tranpose_matrix(int array[2][2]){
  // to transpose matrix just swab row and columns
      for(int j=0; j<2; j++){
   for(int i=0; i<2; i++){
            
        cout<<array[i][j];
            
          }
          cout<<endl;
}
}

void addition_matrix(int matrix_1[2][2], int matrix_2[2][2] , int  added_matrix[2][2]){
 // add marix 1 into 2 matrix
    
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            added_matrix[i][j]=matrix_1[i][j] + matrix_2[i][j];
           cout<<added_matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<endl;

}

