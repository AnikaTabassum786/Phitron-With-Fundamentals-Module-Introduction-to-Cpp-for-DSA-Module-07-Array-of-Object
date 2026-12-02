// Find minimum number from array of object

#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int marks;
};

int main()
{

    int n;
    cin >> n;
    cin.ignore();

    Student a[n];

    int mn = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }

    for (int i = 0; i < n; i++)
    {
        mn = min(a[i].marks, mn);
    }
    cout << mn;

    return 0;
}