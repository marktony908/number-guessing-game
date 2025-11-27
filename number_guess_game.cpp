#include <iostream>
#include <random>
#include <limits>

int main()
{
    const int MIN_NUMBER = 1;
    const int MAX_NUMBER = 100;

    // Randomize the secret number each run
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(MIN_NUMBER, MAX_NUMBER);
    int secret = dist(gen);

    int guess;
    int attempts = 0;

    std::cout << "Welcome to the Number Guessing Game!\n";
    std::cout << "Guess a number between " << MIN_NUMBER << " and " << MAX_NUMBER << ":\n";

    do
    {
        std::cin >> guess;

        // Validate input
        if (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Please enter a valid number:\n";
            continue;
        }

        attempts++;
        if (guess < secret)
            std::cout << "Too low! Try again:\n";
        else if (guess > secret)
            std::cout << "Too high! Try again:\n";
        else
            std::cout << "Congratulations! You guessed it in " << attempts << " attempts.\n";
    } while (guess != secret);

    return 0;
}
