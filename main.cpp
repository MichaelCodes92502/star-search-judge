#include <iostream>
#include <iomanip>

//this is the function to get a true/valid score anywhere from 0-10 from the input.
double GetScore() {
    double score;
    while (true) {
        std::cout << "Enter a score between 0 and 10: ";
        std::cin >> score;

        // validates the input seeing if its 0-10, then discards any not needed information
        if (std::cin.fail() || score < 0 || score > 10) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Invalid score. Try again with values 0-10.\n";
        } else {
            return score;
        }
    }
}

// Function to check if value1 is less than or equal to value2
bool isLower(double value1, double value2) {
    return value1 <= value2;
}

// Function to check if value1 is greater than or equal to value2
bool isHigher(double value1, double value2) {
    return value1 >= value2;
}

// Function to calculate the average of the middle three scores
double calcAverage(double totalScore, int count, double minScore, double maxScore) {
    double sumMiddleScores = totalScore - minScore - maxScore;
    return sumMiddleScores / 3.0;
}

int main() {
    std::cout << "Welcome to the Star Search scoring program!" << std::endl;

    // This get the first judge's score
    double score = GetScore();
    double minScore = score;
    double maxScore = score;
    double totalScore = score;

    // Something sort of similar to retrieve  scores from remaining four judges
    for (int i = 0; i < 4; ++i) {
        score = GetScore();
        totalScore += score;
        if (isLower(score, minScore)) {
            minScore = score;
        }
        if (isHigher(score, maxScore)) {
            maxScore = score;
        }
    }

    // finally the average score after dropping the highest and lowest
    double average = calcAverage(totalScore, 5, minScore, maxScore);

    // Display the final score with two decimal places
    std::cout << "The final score is: " << std::fixed << std::setprecision(2) << average << std::endl;

    return 0;
}