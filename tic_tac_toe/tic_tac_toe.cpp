#include<iostream>
#include<vector>
using namespace std;
bool xwin(vector<vector<int>> & board){
    for(int i=0;i<3;i++){
        if(board[0][i]=='X' && board[1][i]=='X' && board[2][i]=='X')
        return true;
        if(board[i][0]=='X' && board[i][1]=='X' && board[i][2]=='X')
        return true;
    }
    if(board[0][0]=='X' && board[1][1] =='X' && board[2][2]=='X')
    return true;
    if(board[0][2]=='X' && board[1][1]=='X' && board[2][0]=='X')
    return true;

    return false;


}
bool owin(vector<vector<int>>& board){

}
bool draw(vector<vector<int>>& board){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(board[i][j]!='X' && board[i][j]=='O'){
                return false;
            }
        }
    }
    return true;
}
void display(){

}
int minimax(vector<vector<int>> & board,char input){
    if(xwin(board)){
        return 10;
    }
    if(owin(board)){
        return -10;
    }
    if(draw(board)){
        return 0;
    }
    if(input=='O'){
        int best=INT_MIN;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(board[i][j]!='X' && board[i][j]!='O'){
                    char temp=board[i][j];
                    board[i][j]='O';
                    best=max(best,minimax(board,'X'));
                    board[i][j]=temp;
                }
            }
        }
        return best;
    }else{
        int best=INT_MAX;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(board[i][j]!='X' && board[i][j]!='O'){
                    char temp=board[i][j];
                    board[i][j]='X';
                    best=min(best,minimax(board,'O'));
                    board[i][j]=temp;
                }
            }
        }

        return best;
    }
    

}
void play(vector<vector<int>> &board){
    int bestScore=INT_MIN;
    int col=-1;
    int row=-1;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(board[i][j]!='X' && board[i][j]!='O'){
                char temp=board[i][j];
                board[i][j]='O';
                int score=minimax(board,'X');
                board[i][j]=temp;
                if(score>bestScore){
                    bestScore=score;
                    row=i;
                    col=j;
                }
            }
        }
    }
    board[row][col]='O';


}
using namespace std;
int main(){

    return 0;
}
