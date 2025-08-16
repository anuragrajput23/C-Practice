//Ques::Maze Path
// *  *  *  *  *   2-directions are allowed *right *down
// *  *  *  *  *
// *  *  *  *  *
// *  *  *  *  *
/*#include<iostream>
// #include<string>
using namespace std;
int maze(int sr, int sc, int er, int ec){
    if(sr>er || sc>ec) return 0;
    if(sr==er && sc==ec) return 1;
    int rightWays = maze(sr,sc+1,er,ec);
    int downWays = maze(sr+1,sc,er,ec);
    int totalWays = rightWays + downWays;
    return totalWays;
}
void printPath(int sr, int sc, int er, int ec, string s){
    if(sr>er || sc>ec) return;
    if(sr==er && sc==ec){//destination reached
    cout<<s<<endl;
    return;

    }
    printPath(sr,sc+1,er,ec,s+'R');
    printPath(sr+1,sc,er,ec, s+'D');

}
int maze2(int row, int col){
    if(row<1 || col<1) return 0;
    if(row==1 && col==1) return 1;

    int rightWays = maze2(row, col-1);  //right
    int downWays = maze2(row-1, col);
    int totalWays = rightWays + downWays;
    return totalWays;
}
int main(){
    // cout<<maze(1,1,3,3);
    // printPath(1,1,3,3," ");
    cout<<maze2(3,4);
}*/

                                                /*Pre In Post*///vvi
/*#include<iostream>
using namespace std;
void pip(int n){
    if(n==0) return;
    cout<<"pre "<<n<<endl;
    pip(n-1);
    cout<<"In "<<n<<endl;
    pip(n-1);
    cout<<"post "<<n<<endl;
}
int main(){
    pip(3);

}*/

//Ques::print zig zag
// input      output
// 1           111
// 2           211121112
// 3           321112111232111211123

/*#include<iostream>
using namespace std;
void zigzag(int n){
    if(n==0) return;
    cout<<n;
    zigzag(n-1);
    cout<<n;
    zigzag(n-1);
    cout<<n;
}
int main(){
    zigzag(2);

}*/


