
#include <iostream>
#include <string>
using namespace std;

int main()
{


    int transition[8][2] = {
        {1, 2},
        {1, 3},
        {4, 5},
        {6, 5},
        {1, 7},
        {5, 5},
        {1, 1},
        {0, 3}
    };

    string stateName[8] = {
        "A", "B", "C", "D",
        "E", "X", "G", "H"
    };


    bool finalState[8] = {
        true, true, false, false,
        true, false, false, true
    };

    string input;

    cout << "Enter a string (a and b only): ";
    getline(cin, input);

    int currentState = 0;

    cout << "\nInitial State: A" << endl;


    for (int i = 0; i < input.length(); i++)
    {
        int column;

        if (input[i] == 'a')
        {
            column = 0;
        }
        else if (input[i] == 'b')
        {
            column = 1;
        }
        else
        {
            cout << "\nInvalid input! Use only a and b."
                 << endl;
            return 0;
        }

        currentState = transition[currentState][column];

        cout << "Read " << input[i]
             << " -> State "
             << stateName[currentState] << endl;
    }


    if (finalState[currentState])
    {
        cout << "\nString Accepted!" << endl;
    }
    else
    {
        cout << "\nString Rejected!" << endl;
    }

    return 0;
}
