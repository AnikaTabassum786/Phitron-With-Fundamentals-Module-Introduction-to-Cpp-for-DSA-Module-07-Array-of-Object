//asending wise marks, if marks are same then roll wise sorting

#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int marks;
};

bool cmp(Student l, Student r)
{
    if (l.marks > r.marks)
    {
        return true;
    }
    else if (l.marks < r.marks)
    {
        return false;
    }
    else
    {
        if(l.marks == r.marks){
            //short cut and roll ascending
            return  l.roll<r.roll;
        }
    }
}

// bool cmp(Student l, Student r)
// {
//     if (l.marks > r.marks)
//     {
//         return true;
//     }
//     else if (l.marks < r.marks)
//     {
//         return false;
//     }
//     else
//     {
//         if(l.marks == r.marks){
//             if(l.roll > r.roll){ //roll descending 
//                 return true;
//             }
//             else{
//                  return false;
//             }
//         }
//     }
// }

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

    sort(a, a + n, cmp);

    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;
    }

    return 0;
}