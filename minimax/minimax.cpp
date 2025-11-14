#include <iostream>
#include <vector>
#include<cmath>
using namespace std;

int minimax(int h, vector<int> &score, bool isMax, int d, int index)
{
    if (h == d)
        return score[index];
    if (isMax)
    {
        return max(minimax(h + 1, score, false, d, index * 2), minimax(h + 1, score, false, d, index * 2 + 1));
    }
    else
    {
        return min(minimax(h + 1, score, true, d, index * 2), minimax(h + 1, score, true, d, index * 2 + 1));
    }
}
int main()
{
    vector<int> score= {3, 5, 2, 9, 12, 5, 23, 23};
    int h= log2(score.size());

    int res =minimax(0,score,true,h,0);
    cout<<res;
    return 0;
}
