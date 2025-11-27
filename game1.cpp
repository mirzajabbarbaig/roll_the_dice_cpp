#include <iostream>
#include <ctime>
using namespace std;

int main() {
    
    srand(time(0));
    
    cout << "Welcome to Dice Game!" << endl;
    cout << "\n" << endl;
    
    char consent;

    while(true) {
        cout << "By consenting, you confirm you are 18+, accept no refunds and you are playing this at your own risk. If you don't consent you will be exiting the game. Do you agree? (Y/N): ";
        cin >> consent;

        if(consent == 'y' || consent == 'Y'){
            cout << "Great! Let's start the game.\n" << endl;
            break;
        }
        else if(consent == 'n' || consent == 'N'){
            cout << "You did not accept the user-agreements so exiting the game..." << endl;
            return 0; // quit program
        }
        else {
            cout << "Invalid option! Please type Y or N.\n";
        }
    }

    // Top-up your account
    int balance = 0;
    int deposit;
    cout << "Enter deposit (100–5000 SEK): ";
    cin >> deposit;
    
    // Check deposit validity (must be between 100 and 5000 SEK)
    while(deposit < 100 || deposit > 5000){
        cout << "Sorry, You can't deposit less than 100sek or more than 5000sek. try again" << endl;
        cout << "Enter deposit (100–5000 SEK): ";
        cin >> deposit;
    }
    
    // Add deposit to balance
    balance = deposit + balance;
    cout << "Deposit Done of " << balance << " SEK! \nGood Luck with game!" << endl;
    cout << "\n" << endl;
    
   
    // Variable to control playing again loop
    char playAgain = 'y';
    
    int totalwins = 0;
    int winnings = 0;

    // Loop to keep playing until user chooses to exit
    while(playAgain == 'y' || playAgain == 'Y'){
        int bet, die1, die2, sum1, die3, die4, sum2;
        cout << "Enter bet (100sek / 300sek / 500sek): ";
        cin >> bet;
        
        // Validate bet (only 100, 300, 500 allowed)
        while(bet!=100 && bet!=300 && bet!=500){
            cout << "Sorry, You can't bet of amount other than 100sek or 300sek or 500sek. Try again" << endl;
            cout << "Enter bet (100sek / 300sek / 500sek): ";
            cin >> bet;
            cout << "\n" << endl;}
        
        cout << "You entered a valid bet of " << bet << "sek\n" << endl;
        
        // Check if user has enough balance for the bet
        while(bet > balance){
            cout << "Not enough Balance, Please top-up" << endl;
            cout << "Enter deposit (100–5000 SEK): ";
            cin >> deposit;
            
            // Validate deposit again
            while(deposit < 100 || deposit > 5000){
                cout << "You can't deposit less than 100sek or more than 5000sek. try again" << endl;
                cout << "Enter deposit (100–5000 SEK): ";
                cin >> deposit;}
            
            balance = deposit + balance;
            cout << "Deposit Done of " << balance << " SEK!. \nGood Luck with game!" << endl;
            cout << "\n" << endl;}
        
        // Deduct bet from balance
        balance = balance - bet;
        cout << "Bet placed: " << bet << " SEK | Remaining balance: " << balance << " SEK \n"<< endl;
        
        // Score counters for best of 3 rounds
        int userPoints = 0, compPoints = 0;
        
        // Roll two dice for user
        while(userPoints < 2 && compPoints < 2){
            cout << "Rolling dices for User \n" << endl;
            die1 = rand() % 6 + 1;
            die2 = rand() % 6 + 1;
            
            sum1 = die1 + die2;
            
            
            cout << "User rolled: " << die1 << " and " << die2 << endl;
            cout << "Sum: " << sum1 << endl;
            
            // Roll two dice for computer
            cout << "\nRolling dices for Computer\n" << endl;
            
            die3 = rand() % 6 + 1;
            die4 = rand() % 6 + 1;
            
            sum2 = die3 + die4;
            
            cout << "Computer rolled: " << die3 << " and " << die4 << endl;
            cout << "Sum: " << sum2 << endl;
            
            // Compare sums and award a point
            if(sum1 > sum2){
                userPoints++;
                cout << "You win this round!\n";
            } else if(sum1 < sum2){
                compPoints++;
                cout << "Computer wins this round!\n";
            } else {
                cout << "It's a draw!\n";}
            
            // Show current score
            cout << "Score=  You: " << userPoints << " | Computer: " << compPoints << "\n" << endl;
           
            // Check if someone has already won 2 rounds
            if(userPoints == 2){
                winnings = bet * 2;
                cout << "Congratulations! You won the game!\n";
                balance += bet * 2; // Prize
                totalwins += winnings;
            } else if (compPoints == 2) {
                cout << "Computer won the game! Better luck next time.\n";
            }
        }
        // Show updated balance
        cout << "Your current balance: " << balance << " SEK\n";
        cout << "Total winnings in this game: " << winnings << " SEK\n";
        cout << "Total winnings so far: " << totalwins << " SEK\n";
        
        // Ask if user wants to play again
        cout << "\nDo you want to play again? (Y/N): ";
        cin >> playAgain;
        

        // Validate input → keep asking until valid (Y/N)
        while(!(playAgain == 'y' || playAgain == 'Y' || playAgain == 'n' || playAgain == 'N')){
            cout << "Invalid option! Please enter Y to play again or N to quit: ";
            cin >> playAgain;
        }

        // If user chose N, exit the game immediately
        if(playAgain == 'n' || playAgain == 'N'){
            cout << "Thanks for playing!" << endl;
            return 0;
        }
        }
        
        cout << "Thanks for playing!" << endl;
        
        return 0;
}
