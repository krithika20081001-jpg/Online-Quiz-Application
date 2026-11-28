#include <iostream>
#include <limits>
#include <string>
#include <vector>
#include "questions.h"

using namespace std;

int main() {
    cout << "=====================================\n";
    cout << "       ONLINE QUIZ APPLICATION       \n";
    cout << "          Test - Learn - Improve     \n";
    cout << "=====================================\n";

    string playerName;
    cout << "\nEnter your name: ";
    getline(cin, playerName);

    if (playerName.empty()) {
        playerName = "Player";
    }

    cout << "\nWelcome, " << playerName << "!\n";
    cout << "\nChoose a quiz category:\n";
    cout << "1. C++ Programming\n";
    cout << "2. General Knowledge\n";
    cout << "3. Computer Science\n";
    cout << "Enter your choice (1-3): ";

    int categoryChoice;
    while (!(cin >> categoryChoice) || categoryChoice < 1 || categoryChoice > 3) {
        cout << "Invalid choice. Please enter 1, 2, or 3: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    vector<Question> questions = getQuestions(categoryChoice);
    int score = 0;

    cout << "\n-------------------------------------\n";
    cout << "          QUIZ STARTED!              \n";
    cout << "-------------------------------------\n";

    for (size_t i = 0; i < questions.size(); ++i) {
        const Question& q = questions[i];

        cout << "\nQuestion " << i + 1 << " of " << questions.size() << "\n";
        cout << q.text << "\n";
        for (size_t j = 0; j < q.options.size(); ++j) {
            cout << j + 1 << ". " << q.options[j] << "\n";
        }

        cout << "Your answer (1-4): ";
        int answer;
        while (!(cin >> answer) || answer < 1 || answer > 4) {
            cout << "Invalid input. Enter a number from 1 to 4: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        if (answer == q.correctOption) {
            cout << "Correct! +1 mark\n";
            ++score;
        } else {
            cout << "Incorrect. Correct answer: "
                 << q.options[q.correctOption - 1] << "\n";
        }
    }

    const int total = static_cast<int>(questions.size());
    const double percentage = total == 0 ? 0.0 : (score * 100.0) / total;

    cout << "\n=====================================\n";
    cout << "              QUIZ RESULT            \n";
    cout << "=====================================\n";
    cout << "Player       : " << playerName << "\n";
    cout << "Score        : " << score << " / " << total << "\n";
    cout << "Percentage   : " << percentage << "%\n";

    if (percentage >= 80.0) {
        cout << "Performance  : Excellent!\n";
    } else if (percentage >= 50.0) {
        cout << "Performance  : Good effort! Keep practising.\n";
    } else {
        cout << "Performance  : Keep learning. You can improve!\n";
    }

    cout << "=====================================\n";
    cout << "Thank you for playing, " << playerName << "!\n";
    return 0;
}
