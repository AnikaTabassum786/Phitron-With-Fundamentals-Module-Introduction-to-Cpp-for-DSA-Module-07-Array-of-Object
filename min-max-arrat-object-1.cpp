// Find minimum number of array object from array of object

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
    Student mn;
     mn.marks = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }

    for (int i = 0; i < n; i++)
    {
        if(a[i].marks < mn.marks){
            mn = a[i];
        }
    }

    cout << mn.name << " " << mn.roll << " " << mn.marks;

    return 0;
}