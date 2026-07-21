#include <iostream>
using namespace std;

int main()
{
    int R, C;
    cout << "Enter number of rows :";
    cin >> R;
    cout << "Enter number of columns :";
    cin >> C;
    
    int seats[R][C];
 
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
        	cout << "Enter student roll numbers : ";
            cin >> seats[i][j];
        }
    }
   
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            cout << seats[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
