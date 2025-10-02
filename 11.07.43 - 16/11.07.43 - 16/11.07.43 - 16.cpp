//Andrew Stein
//5/22/2023
//The purpose of this program is to find students grades based off points using void functions

#include <iostream>
using namespace std;

void findGrade(int totalPoints, char& grade);
int main()
{
    //declare variables
    int score = 0;
    int totalPoints = 0; //accumulator
    char grade = ' ';
    

    //first score
    cout << "First score (-1 to stop): ";
    cin >> score;

    while (score != -1)
    {
        totalPoints += score;
        cout << "Next score (-1 to stop): ";
        cin >> score;
    }//end while

    findGrade(totalPoints,grade);

    //display the total points and grade
    cout << "Total points earned: " << totalPoints << endl;
    cout << "Grade: " << grade << endl;

    system("pause");
    return 0;



}// end of main function

void findGrade(int totalPoints, char &grade) {
    if (totalPoints >= 315)
        grade = 'A';
    else if (totalPoints >= 280)
        grade = 'B';
    else if (totalPoints >= 245)
        grade = 'C';
    else if (totalPoints >= 210)
        grade = 'D';
    else
        grade = 'F';
    //endif
}//end function



