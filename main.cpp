#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Task 1
// void findLargest(const int a[][100],int m, int n, int& value, int& row, int& col) {
//     for(int i=0;i<m;i++) {
//         for(int j=0;j<n;j++) {
//             if(a[i][j]>value) {
//                 value=a[i][j];
//                 row=i;
//                 col=j;
//             }
//         }
//     }
// }
// int main() {
//     int row, column;
//     cin >> row >> column;
//     int a[100][100];
//     for(int i = 0; i < row; i++) {
//         for(int j = 0; j < column; j++) {
//             cin >> a[i][j];
//         }
//     }
//     int value=a[0][0];
//     int r=0, c=0;
//     findLargest(a, row, column, value, r, c);
//     cout <<value<<" "<< r << " " << c << endl;
// }


// Task 2

// int findMiddleIndex(const vector<int>& nums) {
//     for (int i = 0; i < nums.size(); i++) {
//         int sum1=0, sum2=0;
//         for (int j = i + 1; j < nums.size(); j++) {
//             sum1+=nums[j];
//         }
//         for (int j = i-1; j >= 0; j--) {
//             sum2+=nums[j];
//         }
//         if (sum1== sum2) {
//             return i;
//         }
//     }
//     return -1;
// }
//
// int main() {
//     vector<int> nums;
//     int n;
//     cin >> n;
//    for (int i = 0; i < n; i++) {
//        int x;
//        cin >> x;
//        nums.push_back(x);
//    }
//     cout<<findMiddleIndex(nums)<<endl;
// }

// Task 3

// int diagonalSum(const int mat[][100], int n) {
//     int sum = 0;
//     if (n%2==1) {
//         int c=n/2;
//         for (int i = 0; i < n; i++) {
//             sum+=mat[i][i];
//             sum+=mat[i][n-1-i];
//         }
//         sum-=mat[c][c];
//     }
//     else {
//         for (int i = 0; i < n; i++) {
//             sum+=mat[i][i];
//             sum+=mat[i][n-1-i];
//         }
//     }
//     return sum;
// }
// int main() {
//     int n;
//     cin >> n;
//     int mat[100][100];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> mat[i][j];
//         }
//     }
//     cout << diagonalSum(mat, n);
// }


// Task 4


// int countHillValley(const vector<int>& nums) {
//     vector<int> cop;
//     for (int i = 0; i < nums.size(); i++) {
//         if (i>0 && nums[i] == nums[i-1]) {
//             continue;
//         }
//         cop.push_back(nums[i]);
//     }
//     int count=0;
//     int n=cop.size()-1;
//     for (int i = 1; i < n; i++) {
//         if ((cop[i-1]>cop[i] && cop[i+1]> cop[i]) || (cop[i-1]<cop[i] && cop[i+1]<cop[i])) {
//             count++;
//         }
//     }
//     return count;
// }
//
// int main() {
//     vector<int> nums;
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++) {
//         int x;
//         cin >> x;
//         nums.push_back(x);
//     }
//     cout << countHillValley(nums) << endl;
// }

// Task 5

// int numSpecial(const int mat[][100], int m, int n) {
//     int rowSum[100] = {};
//     int colSum[100] = {};
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             if (mat[i][j] == 1) {
//                 rowSum[i]++;
//                 colSum[j]++;
//             }
//         }
//     }
//     int count = 0;
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             if (mat[i][j] == 1 &&
//                 rowSum[i] == 1 &&
//                 colSum[j] == 1) {
//                 count++;
//                 }
//         }
//     }
//     return count;
// }
//
// int main() {
//     int m, n;
//     cin >> m >> n;
//     int mat[100][100] = {};
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> mat[i][j];
//         }
//     }
//     cout << numSpecial(mat, m, n) << endl;
// }

// Task 6

// int getMaximumGenerated(int n) {
//     vector<int> nums(n + 1, 0);
//     if (n == 0) {
//         return 0;
//     }
//     nums[1] = 1;
//     int maximum = 1;
//     for (int i = 2; i <= n; i++) {
//         if (i % 2 == 0) {
//             nums[i] = nums[i / 2];
//         }
//         else {
//             nums[i] = nums[i / 2] + nums[i / 2 + 1];
//         }
//         maximum = max(maximum, nums[i]);
//     }
//     return maximum;
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << getMaximumGenerated(n) << endl;
//     return 0;
// }

