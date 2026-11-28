#include "questions.h"

std::vector<Question> getQuestions(int category) {
    if (category == 1) {
        return {
            {"Which symbol ends most C++ statements?",
             {";", ":", ".", ","}, 1},
            {"Which header is commonly used for input and output?",
             {"<math.h>", "<iostream>", "<string.h>", "<time.h>"}, 2},
            {"Which keyword creates an integer variable?",
             {"number", "integer", "int", "whole"}, 3},
            {"Which loop checks its condition before each iteration?",
             {"do-while", "while", "switch", "goto"}, 2},
            {"Which operator is used to compare two values for equality?",
             {"=", "==", "!=", ">="}, 2}
        };
    }

    if (category == 2) {
        return {
            {"What is the capital of India?",
             {"Mumbai", "Chennai", "New Delhi", "Kolkata"}, 3},
            {"Which planet is known as the Red Planet?",
             {"Venus", "Mars", "Jupiter", "Mercury"}, 2},
            {"How many days are there in a leap year?",
             {"365", "364", "366", "360"}, 3},
            {"Which is the largest ocean on Earth?",
             {"Atlantic", "Indian", "Arctic", "Pacific"}, 4},
            {"What is the national animal of India?",
             {"Lion", "Bengal Tiger", "Elephant", "Peacock"}, 2}
        };
    }

    return {
        {"What does CPU stand for?",
         {"Central Processing Unit", "Computer Personal Unit",
          "Central Program Utility", "Control Processing User"}, 1},
        {"Which device is used to input text?",
         {"Monitor", "Printer", "Keyboard", "Speaker"}, 3},
        {"Which of these is an operating system?",
         {"Python", "Linux", "HTML", "SQL"}, 2},
        {"What does RAM stand for?",
         {"Read Access Memory", "Random Access Memory",
          "Run Active Memory", "Read Active Module"}, 2},
        {"Which data structure follows FIFO?",
         {"Stack", "Tree", "Queue", "Graph"}, 3}
    };
}
