#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool isSafe(vector<vector<char>>board , int row ,int col){
  int n= board.size();
  //horizontal
  for(int i=0;i<n;i++){
    if(board[row][i]=='Q'){
      return false;
    }
  }
//vertical
  for(int i=0;i<n;i++){
    if(board[j][col]=='Q'){
      return false;
    }
  }
  //diagonal Right

  
  //diagonal Left
}

void printBoard(vector<vector<char>>board){
  int n=board.size();
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      cout<<board[i][j];
    }
    cout<<endl;
    
  }
  cout<<"---------------------------\n";
}

void nQueen(vector<vector<char>>board , int row){
  int n=board.size();
  if(row==n){
    printBoard(board);
    return;
  }
  for(int i=0;i<n;i++){
    board[row][i]='Q';
    nQueen(board , row+1);
    board[row][i]='.';
  }
}

int main(){
  vector<vector<char>>board;
  int n=2;
  for(int i=0;i<n;i++){
    vector<char>newrow;
    for(int j=0;j<n;j++){
      newrow.push_back('.');
    }
    board.push_back(newrow);

  }
 
  nQueen(board , 0);
  return 0;
}