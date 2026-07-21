#include <iostream>
using namespace std;

double calculateStrikeRate(int runs, int balls)
{
    return (double(runs) / balls) * 100;
}

int main()
{
    int runs, balls;
    cout << "Enter Runs scored : " ;
    cin >> runs ;
    cout << "Enter number of Balls : " ;
    cin >> balls ;

    double strikeRate = calculateStrikeRate(runs, balls);

    cout << "Strike Rate: " << strikeRate;

    return 0;
}
