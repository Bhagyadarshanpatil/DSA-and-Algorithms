#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define N 4//no. of queens

void printBoard(int board[]){
    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            if(j==board[i])
                printf("Q ");
            else
                printf("- ");
        }
        printf("\n");
    }
}

bool isSafe(int row, int col, int board[]){
    for(int i=0; i<row; i++){ //i<row, checks only the previous rows
        if(i+board[i]==row+col || i-board[i] == row-col || col==board[i])
            return false;
    }
    return true;
}
void queens(int row, int board[N]){
    if (row == N) {
        printBoard(board);
        printf("\n");
        return;
    }
    for(int i=0; i<N; i++){
        if(isSafe(row, i, board))
        {
            board[row]=i;
            queens(row+1,board);
        }
    }
}
int main(){
    int board[N];
    queens(0,board);
}