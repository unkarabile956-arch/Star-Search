// Star Search.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;


// Function Prototypes
int getScore();
bool isLower(int score, int minScore);
bool isHigher(int score, int maxScore);
double calcAverage(int total, int minScore, int maxScore);

int main()
{
	int score;
	int total = 0;
	int minScore, maxScore;
	double average;

	// First judge
	score = getScore();
	minScore = score;
	maxScore = score;
	total += score;

	// Other four judges
	for (int i = 2; i <= 5; i++)
	{
		score = getScore();
		total += score;

		if (isLower(score, minScore))
			minScore = score;

		if (isHigher(score, maxScore))
			maxScore = score;
	}
	average = calcAverage(total, minScore, maxScore);

	cout << fixed << setprecision(2);
	cout << "\nThe contestant's average score is: " << average << endl;

	return 0;
}
//----------------------
// Function: getScore

// Purpose:
// Prompts the user to enter a judge's score. Validates that the score is between 0 and 10.

// Input: A score entered by the user. 
// Precondition: The user enters a numeric value
// Postcondition: Returns a valid score between 0 and 10

//----------------------
int getScore()
{
	int score;
	cout << "Enter a judge's score (0-10): ";
	cin >> score;
	while (score < 0 || score > 10)
	{
		cout << "Invalid score. Please enter a score between 0 and 10: ";
		cin >> score;
	}
	return score;
 }
//----------------------
// Function: isLower
// Purpose: Determines if one score is less than or equal to another

// Input: Two integer scores
// Precondition: Both values are valid integers
// Postcondition: Returns true if the first score is less than or equal to the second score, otherwise returns false
//----------------------
bool isLower(int score, int minScore)
{
	return score <= minScore;
}
//----------------------
// Function: isHigher
// Purpose: Determines if one score is greater than or equal to another
// Input: Two integer scores
// Precondition: Both values are valid integers
// Postcondition: Returns true if the first score is greater than or equal to the second score, otherwise returns false
//----------------------
bool isHigher(int score, int maxScore)
{
	return score >= maxScore;
}
//----------------------
double calcAverage(int total, int minScore, int maxScore)
{
	return (total - minScore - maxScore) / 3.0;
}