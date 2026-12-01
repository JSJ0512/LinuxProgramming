#ifndef TEST_HPP
#define TEST_HPP
#include <iostream>
#include <vector>
using namespace std;
void vecClass()
{
    vector<vector<int>>a = { {-5, 2, 35}, {-20, 5, 100}, {-75, 5, -25} };
    for (int i=0;i < a.size();i++)
        for (int j = 0;j < a[i].size();j++)
        {
            if (a[i][j] < 0)
                a[i][j] = 0;
            else
                a[i][j] = 255;
        }
    cout << "수정행렬" << endl;
    for (int i = 0;i < a.size();i++)
    {
        for (int j = 0;j < a[i].size();j++)
            cout << a[i][j] << ' ';
        cout << endl;
    }
}
#endif
