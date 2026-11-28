#include <iostream>
using namespace std;

int main()
{
    string question[] = {"1. Which keyword defines a constant value?",
                         "2. Which loop always runs at least once?",
                         "3. Which operator gets a variable's memory address?",
                         "4. Which keyword exits a loop early?",
                         "5. What is the default access level in a class?",
                         "6. Which type holds true or false?"};

    string qu_option[][4] = {{"A. static", "B. const", "C. auto", "D. extern"},
                             {"A. for", "B. while", "C. do-while", "D. range"},
                             {"A. *", "B. &", "C. ::", "D. ->"},
                             {"A. skip", "B. stop", "C. exit", "D. break"},
                             {"A. static", "B. protected", "C. private", "D. global"},
                             {"A. bool", "B. char", "C. short", "D. void"}};

    char answer[] = {'B', 'C', 'B', 'D', 'C', 'A'};
    char user_guess;
    int score = 0;

    int size = sizeof(question) / sizeof(question[0]);

    cout << "****************************************\n";
    cout << "***...\"\"Guess the correct answer\"\"...***\n";
    cout << "****************************************\n";

    for (int i = 0; i < size; i++)
    {
        cout << question[i] << '\n';
        for (int j = 0; j < sizeof(qu_option[0]) / sizeof(qu_option[0][0]); j++)
        {
            cout << qu_option[i][j] << '\n';
        }
        cout << "What is your answer? -: ";
        cin >> user_guess;

        user_guess = toupper(user_guess);

        if (user_guess == answer[i])
        {
            cout << "<<- Correct ->>\n";
            score++;
        }
        else
        {
            cout << "Wrong answer...:)\n";
        }
    }

    cout << "\nYour total score is " << score << " out of " << size << " question.\n";
    cout << "Total percentage of yur correct answer is " << ((double)score / size) * 100 << " %\n";
    cout << "****************************************\n";

    return 0;
}
