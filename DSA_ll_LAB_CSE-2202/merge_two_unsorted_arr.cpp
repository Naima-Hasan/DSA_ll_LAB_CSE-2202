#include<bits/stdc++.h>
using namespace std;

int main()
{

    int ara1[] = {5,6,8};
    int ara2[] = {3,9,14,1};

    int ara3[7];
    int step = 0;

    for (int i = 0; i<3; i++)
    {
        ara3[i] = ara1[i];
        step++;
    }

     for (int i = 3; i<7; i++)
    {
        ara3[i] = ara2[i-3];
        step++;

    }

     for (int i = 0; i<7; i++)
    {
        cout << ara3[i]<< " " ;
    }

    cout << "\n" << step;


    return 0;

}
