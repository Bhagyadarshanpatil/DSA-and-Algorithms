//Dynamic programming solution to the subset sum problem. 
// ^^^The mistake i was doing before was , settin both 0th row and col to false, but col 0 should be set to true, because a subset with sum 0 always exists (the empty subset).

#include<stdio.h>
#include<stdbool.h>
void assign_Zero(int row, int col, bool table[row][col]){
    for(int i=0;i<row;i++)
        for(int j=0;j<col;j++)
            table[i][j]=false;
}
void print(int row, int col, bool arr[row][col]){
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf(" %d ",arr[i][j]?1:0);
        }
        printf("\n");
    }
}
void findSubset(int sum, int set_size, int *set, bool table[set_size][sum]){
    for(int row=1; row<set_size; row++)
        for(int col=1; col<sum ; col++){
            if(col<set[row])
                table[row][col]=table[row-1][col];
            else if(col > set[row])
                table[row][col]= table[row-1][col] + table[row-1][col - set[row]];//sets cur element to true by checking the upper element and the before subset too.
            else
                table[row][col]=true;
        }
}
void tracing(int cur_row,int cur_col,int row, int col, bool table[row][col], int set[row]){
    if (cur_row ==0) return;
    if(!(table[cur_row][cur_col]*table[cur_row-1][cur_col]))//i.e the current entry and the upper row entry are different, => the cur set element has contributed to the subset sum
    {   
        tracing(cur_row-1,cur_col-set[cur_row],row,col,table,set);
        printf(" %d ",set[cur_row]);
    }
    else
        tracing(cur_row-1,cur_col,row,col,table,set);
}
int main(){
    int sum=18,set_size=6;
    int set[]={0/*0 is set as a dummy value*/,5,6,7,9,10,4};
    bool table[set_size + 1][sum + 1];
    assign_Zero(set_size+1,sum+1,table);

    //set col 0 to true because, a subset with sum 0 always exists (the empty subset)
    for(int i=0;i<set_size+1;i++)
        table[i][0]=true;
    
    findSubset(sum+1,set_size+1,set,table);
    print(set_size+1,sum+1,table);
    if(table[set_size+1][sum+1]==true){
        printf("\n\nA subset with sum %d exists.\n",sum);
        tracing(set_size,sum,set_size+1,sum+1,table,set);
    }
    return 0;
}