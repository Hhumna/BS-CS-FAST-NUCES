#pragma once
#include <iostream>

class Dollar;
class Quarter;
class Nickel;
class Cent;

class Money {
private:
    int dollars;
    int quarters;
    int nickels;
    int cents;

    void normalize(); // Adjust the money representation to the standard form

public:
    // Constructors
    Money();
    Money(double amount);

    // Getters and Setters
    int getDollars() const;
    int getQuarters() const;
    int getNickels() const;
    int getCents() const;

    void setDollars(int d);
    void setQuarters(int q);
    void setNickels(int n);
    void setCents(int c);

    // Overloaded operators for addition and subtraction with Money and specific coin classes
    Money operator+(const Money& m);
    Money operator-(const Money& m);
    Money operator+(const Dollar& d);
    Money operator-(const Dollar& d);
    Money operator+(const Quarter& q);
    Money operator-(const Quarter& q);
    Money operator+(const Nickel& n);
    Money operator-(const Nickel& n);
    Money operator+(const Cent& c);
    Money operator-(const Cent& c);

    // Increment and Decrement Operators
    Money operator++(); // Round up to nearest quarter
    Money operator--(); // Round down to nearest quarter

    // Comparison Operators
    bool operator>=(const Money& m);
    bool operator<=(const Money& m);

    int operator!();  
    int operator~();  
    Money operator/(int n); 
    Money operator*(int n); 

    friend std::ostream& operator<<(std::ostream& os, const Money& m);
};

class Dollar {
private:
    int amount;
public:
    Dollar(int amt) : amount(amt) {}
    int getAmount() const { return amount; }
};

class Quarter {
private:
    int amount;
public:
    Quarter(int amt) : amount(amt) {}
    int getAmount() const { return amount; }
};

class Nickel {
private:
    int amount;
public:
    Nickel(int amt) : amount(amt) {}
    int getAmount() const { return amount; }
};

class Cent {
private:
    int amount;
public:
    Cent(int amt) : amount(amt) {}
    int getAmount() const { return amount; }
};
