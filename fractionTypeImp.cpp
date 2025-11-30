// Implementation file fractionType.cpp

#include <iostream>
#include "fractionType.h"

using namespace std;

ostream &operator<<(ostream &os, const fractionType &fraction)
{
    //add code here so fractions print properly when using cout
    os << fraction.numerator;
    os << " / ";
    os << fraction.denominator;

    return os;
}

istream &operator>>(istream &is, fractionType &fraction)
{
    //add code here so fractions entered in the form a/b are stored properly
    int num;
    int deno;
    char c;

    //Extract the first number as the numerator. This will automatically remove any leading whitespace.
    is >> num;

    //Remove any whitespace between the numerator and the "/".
    is >> ws;

    //Extract and dispose of the "/" or any other separator entered.
    is.get(c);

    is >> deno;

    fraction.setFraction(num, deno);

    return is;
}

bool fractionType::operator==(fractionType rightFr) const
{
   //Add code here to return the proper result when checking if two fracions are equal
   if(numerator * rightFr.denominator == rightFr.numerator * denominator) {
    return true;
   }

   return false;
}

bool fractionType::operator!=(fractionType rightFr) const
{
    //Add code here to return the proper result when checking if two fractions are not equal
    if(numerator * rightFr.denominator != rightFr.numerator * denominator) {
    return true;
   }

   return false;
}

bool fractionType::operator<=(fractionType rightFr) const
{
    //Add code here to return the proper result when checking if num1<=num2
    if(numerator * rightFr.denominator <= rightFr.numerator * denominator) {
    return true;
   }

   return false;
}

bool fractionType::operator<(fractionType rightFr) const
{
    //Add code here to return the proper result when checking if num1<num2
    if(numerator * rightFr.denominator < rightFr.numerator * denominator) {
    return true;
   }

   return false;
}

bool fractionType::operator>=(fractionType rightFr) const
{
    //Add code here to return the proper result when checking if num1>=num2
    if(numerator * rightFr.denominator >= rightFr.numerator * denominator) {
    return true;
   }

   return false;
}

bool fractionType::operator>(fractionType rightFr) const
{
    //Add code here to return the proper result when checking if num1>num2
    if(numerator * rightFr.denominator > rightFr.numerator * denominator) {
    return true;
   }

   return false;
}
// constructor
fractionType::fractionType(int num, int deno)
{
    //Add code here to properly set the values of a fraction's numerator and denominator
    setFraction(num, deno);
}

void fractionType::setFraction(int num, int deno)
{
    //Add code here to properly update the values of a fraction's numerator and denominator
    numerator = num;
    denominator = deno;
}

// overload the operator +
fractionType fractionType::operator+(fractionType rightFr)
{
    //Add code here to return the proper result when adding two fractions
    //a / b + c / d = (ad + bc) / bd
    int newNum;
    int newDeno;

    newNum = (numerator * rightFr.denominator) + (rightFr.numerator * denominator);

    newDeno = denominator * rightFr.denominator;

    return fractionType(newNum, newDeno);
}

// overload the operator *
fractionType fractionType::operator*(fractionType rightFr)
{
    //Add code here to return the proper result when multiplying two fractions
    //a / b * c / d = ac / bd
    int newNum;
    int newDeno;

    newNum = numerator * rightFr.numerator;

    newDeno = denominator * rightFr.denominator;

    return fractionType(newNum, newDeno);
}

fractionType fractionType::operator-(fractionType rightFr)
{
    //Add code here to return the proper result when subtracting two fractions
    //a / b - c / d = (ad - bc) / bd
    int newNum;
    int newDeno;

    newNum = (numerator * rightFr.denominator) - (rightFr.numerator * denominator);

    newDeno = denominator * rightFr.denominator;

    return fractionType(newNum, newDeno);
}

fractionType fractionType::operator/(fractionType rightFr)
{
    //Add code here to return the proper result when dividing two fractions
    //(a / b) / (c / d) = ad / bc, in which c/d ≠ 0
    int newNum;
    int newDeno;

    //Because 1 and 2 are integers in 1/2 when dividing them it rounds down to Zero.
    //This causes the program to always equate them to Zero. To fix this we would need to
    //have these converted to doubles in order to get an accurate answer.
    // if((rightFr.numerator / rightFr.denominator) != 0) {
        newNum = numerator * rightFr.denominator;
        newDeno = denominator * rightFr.numerator;

        return fractionType(newNum, newDeno);
    // } else {
    //     //Here we would implement error handling that catches the instance where c/d would equal 0.
    //     return *this;
    // }
}