#ifndef TEST_HPP
#define TEST_HPP
#include <iostream>
#include <vector>
using namespace std;
void vecClass()
{
    vector<vector<int>> a = { {2, 4}, {5, -5} };
    vector<vector<int>> b = { {-2, 3}, {0, -5} };
    vector<vector<int>> c;
    for (int i=0; i < a.size();i++)
    {
        vector<int> tmp;
        for (int j =0; j<a[i].size(); j++)
            tmp.push_back(a[i][j] + b[i][j]);
        c.push_back(tmp);
    }
    cout << "연산결과:" << endl;
    for (int i = 0; i <c.size();i++)
    {
        for (int j = 0; j < c[i].size(); j++)
            cout << c[i][j] << ' ';
        cout <<endl;
    }
}
#endif
