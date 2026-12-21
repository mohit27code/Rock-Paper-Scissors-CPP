#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    std::cout << "******* Rock Paper Scissor Game *******\n";
    srand(time(NULL));
    int userChoice;
    int userScore = 0;
    int compScore = 0;

    do
    {
        std::cout << "Please Enter Choices\n";
        std::cout << "0 - Rock\n";
        std::cout << "1 - Paper\n";
        std::cout << "2 - Scissor\n";
        std::cout << "3 - Exit\n";
        std::cin >> userChoice;
        int compChoice = rand() % 3;

        switch (userChoice)
        {
        case 0:
            if (compChoice == 0)
            {
                std::cout << "Computer Choice Rock\n";
                std::cout << "Draw\n";
                std::cout << "Your Score : " << userScore << '\n';
                std::cout << "Computer Score : " << compScore << '\n';
            }
            else if (compChoice == 1)
            {
                std::cout << "Computer Choice Paper\n";
                std::cout << "You Lost\n";
                compScore++;
                std::cout << "Your Score : " << userScore << '\n';
                std::cout << "Computer Score : " << compScore << '\n';
            }
            else if (compChoice == 2)
            {
                std::cout << "Computer Choice Scissor\n";
                std::cout << "You Win\n";
                userScore++;
                std::cout << "Your Score : " << userScore << '\n';
                std::cout << "Computer Score : " << compScore << '\n';
            }
            break;

        case 1:
            if (compChoice == 0)
            {
                std::cout << "Computer Choice Rock\n";
                std::cout << "You Win\n";
                userScore++;
                std::cout << "Your Score : " << userScore << '\n';
                std::cout << "Computer Score : " << compScore << '\n';
            }
            else if (compChoice == 1)
            {
                std::cout << "Computer Choice Paper\n";
                std::cout << "Draw\n";
                std::cout << "Your Score : " << userScore << '\n';
                std::cout << "Computer Score : " << compScore << '\n';
            }
            else if (compChoice == 2)
            {
                std::cout << "Computer Choice Scissor\n";
                std::cout << "You Lost\n";
                compScore++;
                std::cout << "Your Score : " << userScore << '\n';
                std::cout << "Computer Score : " << compScore << '\n';
            }
            break;

        case 2:
            if (compChoice == 0)
            {
                std::cout << "Computer Choice Rock\n";
                std::cout << "You Lost\n";
                compScore++;
                std::cout << "Your Score : " << userScore << '\n';
                std::cout << "Computer Score : " << compScore << '\n';
            }
            else if (compChoice == 1)
            {
                std::cout << "Computer Choice Paper\n";
                std::cout << "You win\n";
                userScore++;
                std::cout << "Your Score : " << userScore << '\n';
                std::cout << "Computer Score : " << compScore << '\n';
            }
            else if (compChoice == 2)
            {
                std::cout << "Computer Choice scissor\n";
                std::cout << "Draw\n";
                std::cout << "Your Score : " << userScore << '\n';
                std::cout << "Computer Score : " << compScore << '\n';
            }
            break;
        };

    } while (userChoice != 3);

    std::cout << "******* Game Over *******\n";
    std::cout << "Your Score : " << userScore << '\n';
    std::cout << "Computer Score : " << compScore << '\n';
    if (userScore > compScore)
    {
        std::cout << "You win";
    }
    else if (userScore < compScore)
    {
        std::cout << "Computer Win";    
    }
    else
    std::cout << "Draw";
    
    

    return 0; 
}