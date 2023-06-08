#include <iostream>
#include <iomanip>

using namespace std;
struct student
{
    int Quiz1;
    int Midterm;
    int Final;
    int Average;
};

int main()
{

    student st[5];
    int quizAv = 0;
    int midtermav = 0;
    int finalav = 0;
    for (int i = 0; i < 5; i++)
    {

        cout << "Please enter Quiz1 for student " << i + 1 << endl;
        cin >> st[i].Quiz1;
        quizAv += st[i].Quiz1;

        cout << "Please enter Midterm for student " << i + 1 << endl;
        cin >> st[i].Midterm;
        midtermav +=st[i].Midterm;

        cout << "Please enter Final for student " << i + 1 << endl;
        cin >> st[i].Final;
        finalav += st[i].Final;

        st[i].Average = (st[i].Quiz1 + st[i].Midterm + st[i].Final) / 3;
    }

    for (int i = 0; i < 5; i++)
    {
        cout << "The average for student " << i + 1 << " is: " << st[i].Average << endl;
    }
    quizAv/=5;
    midtermav/=5;
    finalav/=5;

    cout << "The average of all the students for Quiz1 is: " << quizAv<< endl;
    cout << "The average of all the students for the Midterm is: " <<midtermav<< endl;
    cout << "The average of all the students for the Final is: " << finalav<< endl;

    return 0;
}