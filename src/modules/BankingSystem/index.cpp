#include "./index.h"

double deposit(double balance, const double amount){
    if(amount <= 0){
        exitProgram(1, "Invalid deposit amount. Please enter a valid number.");
    }
    
    return balance += amount;
}

double withdraw(double balance, const double amount){
    if(amount <= 0){
        exitProgram(1, "Invalid withdrawal amount. Please enter a valid number.");
    }
    if(amount > balance){
        exitProgram(1, "Insufficient funds. Please enter a valid number.");
    }
    
    return balance -= amount;
}