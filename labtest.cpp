// Lab Test 1: Create a system for election to display basic info of candidates in a constituency, calculate turnout percentage of voters, and determine the winner of the election

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Function Prototype
void displayCandidates(string, string, string, string);
double calculateTurnout(int, int);
string findWinner(int, int, int, string, string, string);

int main()
{
    // variable declaration
    string constituency, candidateA, candidateB, candidateC;
    int candidateAVotes, candidateBVotes, candidateCVotes, spoiledVotes, numberOfVoters = 5000;

    // prompt for user to enter name of constituency and candidates
    cout << "Enter constituency name: ";
    cin >> constituency;
    cout << "Enter Candidate A name: ";
    cin >> candidateA;
    cout << "Enter Candidate B name: ";
    cin >> candidateB;
    cout << "Enter Candidate C name: ";
    cin >> candidateC;

    // call function displayCandidates to display the name of constituency and candidates
    displayCandidates(constituency, candidateA, candidateB, candidateC);

    // prompt user to enter number of votes for candidate A, B, C and spoiled votes
    cout << "Enter votes for Candidate A: ";
    cin >> candidateAVotes;
    cout << "Enter votes for Candidate B: ";
    cin >> candidateBVotes;
    cout << "Enter votes for Candidate C: ";
    cin >> candidateCVotes;
    cout << "Enter spoiled votes: ";
    cin >> spoiledVotes;

    // calculate total votes received
    int totalSuccessfulVotes = candidateAVotes + candidateBVotes + candidateCVotes + spoiledVotes;
    // call function calculateTurnout and store the return value in variable declared
    double turnoutPercentage = calculateTurnout(totalSuccessfulVotes, numberOfVoters);

    // display the total votes received and turnout percentage
    cout << fixed << setprecision(2); // to make sure only 2 decimal places is shown for any double value
    cout << "Total votes received: " << totalSuccessfulVotes << endl;
    cout << "Voter turnout percentage: " << turnoutPercentage << "%" << endl;

    // call function findWinner and store the return value into variable declared
    string result = findWinner(candidateAVotes, candidateBVotes, candidateCVotes, candidateA, candidateB, candidateC);

    // check the winner of the election and display the result accordingly
    if (result == candidateA)
        cout << "Winner for DUN " << constituency << ": " << candidateA << endl;
    else if (result == candidateB)
        cout << "Winner for DUN " << constituency << ": " << candidateB << endl;
    else if (result == candidateC)
        cout << "Winner for DUN " << constituency << ": " << candidateC << endl;
    else // in case a clear winner is unable to determine
        cout << "There is a tie between candidates." << endl;

    return 0; // exit the program
}

void displayCandidates(string dun, string c1, string c2, string c3)
{
    // display the name of constituency and candidates
    cout << "Sabah State Election" << endl;
    cout << "Constituency: DUN " << dun << endl;
    cout << "Candidate A: " << c1 << endl;
    cout << "Candidate B: " << c2 << endl;
    cout << "Candidate C: " << c3 << endl;
}

double calculateTurnout(int totalVotes, int totalVoters)
{
    // variable declaration
    double ratio, percentage;
    // find the ratio between total votes and total voters, make sure integers are converted explicitly to double by using static_cast
    ratio = static_cast<double>(totalVotes) / static_cast<double>(totalVoters);
    // calculate the percentage
    percentage = ratio * 100;
    // return the variable percentage to function for future use
    return percentage;
}

string findWinner(int a, int b, int c, string c1, string c2, string c3)
{
    // determine which candidate has most votes
    if (a > b && a > c)
        return c1; // return statement immediately terminates execution so no need to use else
    if (b > a && b > c)
        return c2;
    if (c > a && c > b)
        return c3;

    return "Tie"; // if a candidate with most votes can't be decided
}
