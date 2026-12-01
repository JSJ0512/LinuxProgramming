#ifndef TEST_HPP
#define TEST_HPP
#include <iostream>
#include <vector>
using namespace std;
void vecClass()
{
    vector<vector<int>> score;
    vector<double> avg;
    int best = 0;
    for (int i = 0; i < 3; i++)
    {
        vector<int> tmp;
        int sum = 0;
        int a = 0;
        cout << i + 1 << "번째 학생의 국어,영어,수학 성적을 입력: ";
        for (int j = 0; j < 3; j++)
        {
            cin >> a;
            tmp.push_back(a);
            sum += a;
        }
        score.push_back(tmp);
        avg.push_back(sum / 3.0);
        if (avg[i] > avg[best])
            best = i;
    }
    cout << "최우수 학생은 " << best + 1 << "번째 학생이고 평균점수는 " << avg[best] << "점이다." << endl;
}
#endif
