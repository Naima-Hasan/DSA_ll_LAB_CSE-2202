#include<bits/stdc++.h>
using namespace std;

int main()
{
    int arr1[1000];

    for(int i = 0; i<1000; i++)
    {
        arr1[i] = i;
    }

    int key = 1501, flag = 0, step1 = 0, step2 = 0;

    for(int i = 0; i<1000; i++)
    {
        step1++;
        if(arr1[i] == key)
        {
            flag = 1;
            cout << "found" << endl;
            break;
        }
    }

    if(flag == 0)
    {
        step1++;
        cout << "not found" << endl;
    }

    cout << "Linear steps: " << step1 << endl;

    int low = 0, high = 999;
    flag = 0;
    while(low <= high) {
        int mid = (low + high) / 2;
        step2++;
        if (key == arr1[mid]) {
            step2++;
            cout << "found";
            flag = 1;
            break;
        }
        else if (key > arr1[mid]) {
            step2++;
            low = mid + 1;
        }
        else {
            step2++;
            high = mid - 1;
        }
    }

    if(flag == 0)
        cout << "not found" << endl;

    cout << "Binary steps: " << step2 << endl;

    return 0;
}
