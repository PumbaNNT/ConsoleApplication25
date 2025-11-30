#include <iostream>
#include <vector>
using namespace std;


 




int binarySearchRecursive(const vector<int>& arr, int left, int right, int target) {
    if (left > right) return -1;

    int mid = (left + right) / 2;

    if (arr[mid] == target) return mid;
    if (target < arr[mid])
        return binarySearchRecursive(arr, left, mid - 1, target);
    else
        return binarySearchRecursive(arr, mid + 1, right, target);
}






void shiftRightOnce(vector<vector<int>>& a, int rows, int cols) {
    int last = a[rows - 1][cols - 1];
    for (int i = rows - 1; i >= 0; i--) {
        for (int j = cols - 1; j >= 0; j--) {
            if (i == 0 && j == 0) {
                a[0][0] = last;
            }
            else if (j == 0) {
                a[i][j] = a[i - 1][cols - 1];
            }
            else {
                a[i][j] = a[i][j - 1];
            }
        }
    }
}

void circularShiftRight(vector<vector<int>>& a, int shifts) {
    if (shifts == 0) return;
    int rows = a.size();
    int cols = a[0].size();
    shiftRightOnce(a, rows, cols);
    circularShiftRight(a, shifts - 1);
}





