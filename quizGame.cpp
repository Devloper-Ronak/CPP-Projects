#include <iostream>
#include <cctype>
using namespace std;

int main() {

    string questions[] = {
        "1. What is the extension of a C++ source file?",
        "2. Which keyword is used to create an object in C++?",
        "3. Who is known as the Father of Computers?",
        "4. Which planet is known as the Red Planet?",
        "5. Which data type stores decimal numbers?"
    };

    string options[][4] = {
        {"A. .java", "B. .cpp", "C. .py", "D. .html"},
        {"A. class", "B. object", "C. new", "D. create"},
        {"A. Bill Gates", "B. Alan Turing", "C. Charles Babbage", "D. Steve Jobs"},
        {"A. Venus", "B. Mars", "C. Jupiter", "D. Saturn"},
        {"A. int", "B. char", "C. float", "D. bool"}
    };

    char answerKey[] = {'B', 'C', 'C', 'B', 'C'};

    int size = sizeof(questions) / sizeof(questions[0]);

    char guess;
    int score = 0;

    for(int i = 0; i < size; i++) {

        cout << "\n**************************\n";
        cout << questions[i] << endl;
        cout << "**************************\n";

        for(int j = 0; j < 4; j++) {
            cout << options[i][j] << endl;
        }

        cout << "\nEnter your answer (A/B/C/D): ";
        cin >> guess;

        guess = toupper(guess);

        if(guess == answerKey[i]) {
            cout << "CORRECT!\n";
            score++;
        }
        else {
            cout << "WRONG!\n";
            cout << "Correct Answer: " << answerKey[i] << endl;
        }
    }

    cout << "\n========== RESULTS ==========\n";
    cout << "Correct Guesses: " << score << endl;
    cout << "Total Questions: " << size << endl;
    cout << "Score: " << (score / (double)size) * 100 << "%" << endl;

    return 0;
}
