#include <iostream>
using namespace std;
int main()
{
    int studentScore;
    int StudentRecord;
    int student_score;

    const int MAX_BUFFER_SIZE=512;

    cout<<"Enter student score (camelCase - studentScore):";
    cin>>studentScore;
    cout<<"Enter student record (PascalCase - StudentRecord):";
    cin>>StudentRecord;
    cout<<"Enter student score again (snake_case - student_score):";
    cin>>student_score;

    cout << "camelCase (studentScore): " << studentScore << endl;
    cout << "PascalCase (StudentRecord): " << StudentRecord << endl;
    cout << "snake_case (student_score): " << student_score << endl;
    cout << "SCREAMING_SNAKE_CASE (MAX_BUFFER_SIZE): " << MAX_BUFFER_SIZE << endl;
    return 0;
}
