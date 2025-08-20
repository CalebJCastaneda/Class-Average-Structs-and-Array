#include <iostream>
#include <string>
using namespace std;

struct Course {
	string className;
	int numOfStudents;
	double grade[100];
	double average;
	double bestGrade;
	double lowGrade;
};
int main()
{
	Course courseStats{}; //creates an object
	// get user data
	cout << "Enter your course: ";
	getline(cin, courseStats.className);

	cout << "Enter the number of students: ";
	cin >> courseStats.numOfStudents;


	double sum = 0.0;

	for (int i = 0; i < courseStats.numOfStudents; i++) {
		cout << "Enter grade for student " << (i + 1) << ": ";
		cin >> courseStats.grade[i];
		sum += courseStats.grade[i];


		// check for new max
		if (i== 0 ){
			courseStats.bestGrade = courseStats.grade[i];
			courseStats.lowGrade = courseStats.grade[i];
		} else {
			if (courseStats.grade[i] > courseStats.bestGrade) 
				courseStats.bestGrade = courseStats.grade[i];
			if (courseStats.grade[i] < courseStats.lowGrade)
				courseStats.lowGrade = courseStats.grade[i];
			
		}

	}

	courseStats.average = sum / courseStats.numOfStudents;

	cout << "Course: " << courseStats.className << endl;
	cout << "Number of students: " << courseStats.numOfStudents << endl;
	cout << "Highest Grade: " << courseStats.bestGrade << "%" << endl;
	cout << "Lowest Grade: " << courseStats.lowGrade << "%" << endl;
	cout << "Class Average: " << courseStats.average << "%" << endl;

	return 0;

}