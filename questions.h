#ifndef QUESTIONS_H
#define QUESTIONS_H

#include <string>
#include <vector>

struct Question {
    std::string text;
    std::vector<std::string> options;
    int correctOption; // Correct option number: 1 to 4
};

std::vector<Question> getQuestions(int category);

#endif
