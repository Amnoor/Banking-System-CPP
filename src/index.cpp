#include <iostream>
#include <limits>
#include "./modules/ExitProgram/index.h"
#include "./modules/BankingSystem/index.h"

using std::cout;
using std::clog;
using std::cin;

double balance;

int main() {

    cout << "Welcome to the Banking System!" << '\n';
    cout << '\n';
    cout << "------------------------------" << '\n';

    do{
        
        int option;
        for(int i = 0; i < 3; ++i){
            cout << '\n';
            cout << "Please select an option:" << '\n';
            cout << "1. Check Balance" << '\n';
            cout << "2. Deposit" << '\n';
            cout << "3. Withdraw" << '\n';
            cout << "4. Exit" << '\n';
            cout << "Enter your choice (1-4): ";
            if(!(cin >> option)){
                cin.clear();
                cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                clog << "Invalid input. Please enter a number between 1 and 4." << '\n';
                if(i == 2){
                    exitProgram(1, "Too many invalid attempts. Exiting the Banking System. Goodbye!");
                }
            }
            
            if(option < 1 || option > 4){
                cin.clear();
                cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                clog << "Invalid option. Please enter a number between 1 and 4." << '\n';
                if(i == 2){
                    exitProgram(1, "Too many invalid attempts. Exiting the Banking System. Goodbye!");
                }
            }
            
            else{
                i = 3;
            }
        }

        switch(option){
            case 1:
                cout << "Your current balance is: $" << balance << '\n';
                break;
            case 2:
                for(int i = 0; i < 3; ++i){
                    cout << '\n';
                    cout << "Enter the amount to deposit: $";
                    int amount;
                    if(!(cin >> amount)){
                        cin.clear();
                        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        clog << "Invalid input. Please enter a valid number." << '\n';
                        if(i == 2){
                            exitProgram(1, "Too many invalid attempts. Exiting the Banking System. Goodbye!");
                        }
                    }

                    if(amount <= 0){
                        cin.clear();
                        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        clog << "Invalid deposit amount. Please enter a valid number." << '\n';
                        if(i == 2){
                            exitProgram(1, "Too many invalid attempts. Exiting the Banking System. Goodbye!");
                        }
                    }
                    
                    else{
                        balance = deposit(balance, amount);
                        cout << "Deposit successful! Your new balance is: $" << balance << '\n';
                        i = 3;
                    }
                }
                break;
            case 3:
                for(int i = 0; i < 3; ++i){
                    cout << '\n';
                    cout << "Enter the amount to withdraw: $";
                    int amount;
                    if(!(cin >> amount)){
                        cin.clear();
                        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        clog << "Invalid input. Please enter a valid number." << '\n';
                        if(i == 2){
                            exitProgram(1, "Too many invalid attempts. Exiting the Banking System. Goodbye!");
                        }
                    }
                    
                    if(balance < amount){
                        cin.clear();
                        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        clog << "Insufficient funds. Please enter a valid number." << '\n';
                        if(i == 2){
                            exitProgram(1, "Too many invalid attempts. Exiting the Banking System. Goodbye!");
                        }
                    }

                    else if(amount <= 0){
                        cin.clear();
                        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        clog << "Invalid withdrawal amount. Please enter a valid number." << '\n';
                        if(i == 2){
                            exitProgram(1, "Too many invalid attempts. Exiting the Banking System. Goodbye!");
                        }
                    }
                    
                    else{
                        balance = withdraw(balance, amount);
                        cout << "Withdrawal successful! Your new balance is: $" << balance << '\n';
                        i = 3;
                    }
                }
                break;
            case 4:
                exitProgram(0, "Exiting the Banking System. Goodbye!");
                break;
            default:
                cout << "Invalid option. Please try again." << '\n';
        }

    }while(true);

}