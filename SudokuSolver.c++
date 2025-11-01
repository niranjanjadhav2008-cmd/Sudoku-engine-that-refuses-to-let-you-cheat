#include<iostream>
using namespace std;
bool isSafeInCol(int num,int col,int matrix[][9]){
    for(int r = 0;r<9;r++){
            if(matrix[r][col]==num){
                return false;   
            }
    }
    return true;
}
bool isSafeInRow(int num,int row,int matrix[][9]){
    for(int c = 0;c<9;c++){
        if(matrix[row][c]==num){
            return false;
        }   
    }
    return true;
}
bool isSafeInBox(int num,int row,int col,int matrix[][9]){
    int startRow = (row/3)*3;
    int startCol = (col/3)*3;
    for(int i = startRow;i <=startRow+2;i++){
        for(int j = startCol ;j<=startCol+2;j++){
            if(matrix[i][j]==num){
                return false;
            }
        }
    }
    return true;

}
bool isSafe(int num,int row,int col,int matrix[][9]){
    return isSafeInRow(num,row,matrix) &&
           isSafeInCol(num,col,matrix) &&
           isSafeInBox(num,row,col,matrix);
}
void printSudokuGrid(int matrix[][9]){
    for(int i = 0;i<9;i++){
        for(int  j = 0;j<9;j++){
            if(matrix[i][j]==0){
                cout<<" . ";
                if(j==2 || j == 5){
                    cout<<" | ";
                }
            }
            else{
                cout<<" "<<matrix[i][j]<<" ";
                if(j==2 || j== 5){
                    cout<<" | ";
                }
            }
        }
        cout<<endl;
        if(i==2 || i == 5){
            cout<<"-----------------------------------"<<endl;
        }
        
    }
}
void acceptNumbers(int matrix[][9]){
    while(true){
        char alpha;
        cout<<"Want to exit Sudoku(Y/N): ";
        cin>>alpha;
        if(alpha=='Y'){
            break;
        }
        else{
            int num;
            cout<<"Enter number(1-9): "<<endl;
            cin>>num;
            int row;
            cout<<"Enter row(1-9): "<<endl;
            cin>>row;
            int col;
            cout<<"Enter column(1-9): "<<endl;
            cin>>col;
            row -= 1;
            col -= 1;
            if(matrix[row][col]!=0){
                cout<<"Cell already filled."<<endl;
            }
            else{
                if(isSafe(num,row,col,matrix)){
                    matrix[row][col] = num;
                    cout<<"Number placed successfully"<<endl;
                }
                else{
                    cout<<"Number cannot be placed here."<<endl;
                }
            }
            }
            printSudokuGrid(matrix);
        }

        
    }
    

int main(){
    int matrix[9][9] = {
        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,7,9}
    };
    printSudokuGrid(matrix);
    acceptNumbers(matrix);
    return 0;
}





