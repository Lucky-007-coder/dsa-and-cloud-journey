#include <iostream>
using namespace std;
 
int main() {
    int arr[5][5];
 
    int row, col;
 
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            cin >> arr[i][j];
 
            if(arr[i][j] == 1) {
                row = i + 1;
                col = j + 1;
            }
        }
    }
 
    int moves = 0;
 
    if(row > 3)
        moves += row - 3;
    else
        moves += 3 - row;
 
    if(col > 3)
        moves += col - 3;
    else
        moves += 3 - col;
 
    cout << moves;
 
    return 0;
}