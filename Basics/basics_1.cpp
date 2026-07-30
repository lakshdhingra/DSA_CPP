/*

#-> Press the Insert key on your keyboard.
You accidentally toggled Overwrite mode (often triggered by pressing the Insert key, which sits near Backspace or Delete).
Normal Mode (Insert Mode): The cursor is a thin vertical line | that inserts characters between existing text.
Overwrite Mode (Block Cursor): The cursor becomes a fat block █ that overwrites and replaces any character it stands on as you type.


*/

#include <iostream>
using namespace std;

int main() {

    //==================================================
    // INPUT & OUTPUT
    //==================================================

    int age = 19;
    cout << "Age = " << age << endl;

    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << "You entered: " << num << endl;


    //==================================================
    // IF STATEMENT
    //==================================================

    int marks = 85;
    if (marks >= 40)
    {
        cout << "Pass" << endl;
    }


    //==================================================
    // IF - ELSE
    //==================================================

    int n = 10;
    if (n % 2 == 0)
    {
        cout << "Even Number" << endl;
    }
    else
    {
        cout << "Odd Number" << endl;
    }


    //==================================================
    // ELSE IF LADDER                                    writing multiple ifs ide will check each if independently
    //================================================== in case of else if first statement true will run first
    //                                                   in else if even if one statement is true it will run and get out
    int score = 72;
    if (score >= 90)
    {
        cout << "Grade A" << endl;
    }
    else if (score >= 75)
    {
        cout << "Grade B" << endl;
    }
    else if (score >= 50)
    {
        cout << "Grade C" << endl;
    }
    else
    {
        cout << "Fail" << endl;
    }


    //==================================================
    // SWITCH CASE
    //==================================================

    int day = 3;
    switch(day)
    {
        case 1:
            cout << "Monday" << endl;
            break;

        case 2:
            cout << "Tuesday" << endl;
            break;

        case 3:
            cout << "Wednesday" << endl;
            break;

        default:
            cout << "Invalid Day" << endl;
    }


    //==================================================
    // FOR LOOP
    // Used when the number of iterations is known.
    //==================================================

    for(int i = 1; i <= 5; i++)
    {
        cout << i << " ";
    }
    cout << endl;


    //==================================================
    // WHILE LOOP
    // Checks condition first, then runs.
    //==================================================

    int i = 1;
    while(i <= 5)
    {
        cout << i << " ";
        i++;
    }
    cout << endl;


    //==================================================
    // DO WHILE LOOP
    // Runs at least once before checking condition.
    //==================================================

    int j = 1;
    do
    {
        cout << j << " ";
        j++;
    }
    while(j <= 5);

    cout << endl;


    //==================================================
    // BREAK
    // Immediately exits the loop.
    //==================================================

    for(int k = 1; k <= 10; k++)
    {
        if(k == 6)
        {
            break;
        }

        cout << k << " ";
    }

    cout << endl;


    //==================================================
    // CONTINUE
    // Skips the current iteration.
    //==================================================

    for(int k = 1; k <= 5; k++)
    {
        if(k == 3)
        {
            continue;
        }

        cout << k << " ";
    }

    cout << endl;


    //==================================================
    // NESTED LOOP
    // Loop inside another loop.
    //==================================================

    for(int row = 1; row <= 3; row++)
    {
        for(int col = 1; col <= 4; col++)
        {
            cout << "* ";
        }

        cout << endl;
    }


    //==================================================
    // TERNARY OPERATOR
    // Short form of if-else.
    //==================================================

    int x = 15;
    // Syntax:
    // condition ? value if true : value if false;
    string result = (x % 2 == 0) ? "Even" : "Odd";

    cout << result << endl;


    //==================================================
    // INCREMENT & DECREMENT                            studied in detail in further notes in the basic bitwise operator part
    //==================================================

    int a = 5;
    cout << a++ << endl;   // Prints 5, then becomes 6
    cout << a << endl;     // 6

    cout << ++a << endl;   // Becomes 7, then prints 7

    cout << a-- << endl;   // Prints 7, then becomes 6
    cout << --a << endl;   // Becomes 5, then prints 5


    //==================================================
    // LOGICAL OPERATORS
    //==================================================

    int age1 = 20;

    if(age1 >= 18 && age1 <= 60)
    {
        cout << "Eligible" << endl;
    }

    if(age1 == 20 || age1 == 25)
    {
        cout << "Special Age" << endl;
    }

    if(!(age1 < 18))
    {
        cout << "Adult" << endl;
    }


    //==================================================
    // COMPARISON OPERATORS
    //==================================================

    cout << (5 == 5) << endl;   // 1 its used to compare the values and not the Address of the things
    cout << (5 != 4) << endl;   // 1
    cout << (5 > 2) << endl;    // 1
    cout << (5 < 2) << endl;    // 0
    cout << (5 >= 5) << endl;   // 1
    cout << (5 <= 4) << endl;   // 0


    return 0;
}