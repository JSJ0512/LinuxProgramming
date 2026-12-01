#ifndef TEST_HPP
#define TEST_HPP
#include <iostream>
#include <vector>
using namespace std;
void vecClass()
{
    vector<vector<int>> a = { {-5, 2, 35}, {-20, 5, 100}, {-75, 5, -25} };
    int max =a[0][0];
    int row =0, col = 0;
    for (int i = 0;i<a.size();i++)
        for (int j = 0; j < a[i].size(); j++)
            if (a[i][j] > max)
            {
                max = a[i][j];
                row = i;
                col = j;
            }
    cout << "최대값은 " << max << endl;
    cout << "위치는 " << row+1 << "행 " << col+1 << "열" << endl;
}
#endif
