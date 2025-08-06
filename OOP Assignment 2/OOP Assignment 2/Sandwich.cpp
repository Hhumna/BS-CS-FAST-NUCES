#include "Money.h"
#include <iostream>

using namespace std;

void Money::normalize() {
    nickels += cents / 5;
    cents %= 5;

    quarters += nickels / 5;
    nickels %= 5;
    dollars += quarters / 4;
    quarters %= 4;
}

Money::Money() : dollars(0), quarters(0), nickels(0), cents(0) {}

Money::Money(double amount) {
    dollars = static_cast<int>(amount);
    amount -= dollars;
    quarters = static_cast<int>(amount * 4);
    amount -= quarters / 4.0;
    nickels = static_cast<int>(amount * 20);
    amount -= nickels / 20.0;
    cents = static_cast<int>(amount * 100);
    normalize();
}

int Money::getDollars() const { return dollars; }
int Money::getQuarters() const { return quarters; }
int Money::getNickels() const { return nickels; }
int Money::getCents() const { return cents; }

void Money::setDollars(int d) { dollars = d; normalize(); }
void Money::setQuarters(int q) { quarters = q; normalize(); }
void Money::setNickels(int n) { nickels = n; normalize(); }
void Money::setCents(int c) { cents = c; normalize(); }


// Overloaded arithmetic operators with Dollar
Money Money::operator+(const Dollar& d) 
{
    return Money(dollars + d.getAmount());
}
Money Money::operator-(const Dollar& d)
{
    return Money(dollars - d.getAmount());
}


Money Money::operator-(const Quarter& q) 
{
    return Money(dollars + quarters * 0.25 - q.getAmount() * 0.25);
}

Money Money::operator+(const Nickel& n) 
{

}
Money Money::operator-(const Nickel& n) 
{

}
Money Money::operator++() {

    return Money(total);
}
Money Money::operator--() {
  
    return Money(total);
}

bool Money::operator>=(const Money& m) {
}

int Money::operator!() {
    return static_cast<int>(dollars * 4 + quarters);
}

int Money::operator~() {
    return static_cast<int>(dollars * 20 + quarters * 5 + nickels);
}

Money Money::operator/(int n) {
    return Money(total / n);
}

Money Money::operator*(int n) {
    return Money(total * n);
}

