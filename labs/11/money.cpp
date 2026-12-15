#include "money.h"

// This function definition provided as an example
const Money operator +(const Money& amount1, const Money& amount2) {
  // Get all the cents of object 1
  int all_cents1 = amount1.cents_ + amount1.dollars_ * 100;
  // Get all the cents of object 2
  int all_cents2 = amount2.cents_ + amount2.dollars_ * 100;
  // Add all the cents together
  int sum_all_cents = all_cents1 + all_cents2;
  // Handle the fact that money can be negative
  int abs_all_cents = abs(sum_all_cents);
  int final_dollars = abs_all_cents / 100;
  int final_cents = abs_all_cents % 100;
  // If the result of the operation was negative, negate final dollars and cents
  if (sum_all_cents < 0) {
    final_dollars = -final_dollars;
    final_cents = -final_cents;
  }
  return Money(final_dollars, final_cents);
}

// CLASS FUNCTION DEFINITIONS GO HERE

const Money operator-(const Money& b1, const Money& b2) {
  int temp_dollar = b1.dollars_ - b2.dollars_;
  int temp_cent = b1.cents_ - b2.cents_;

  int total = temp_dollar * 100 + temp_cent;

  return Money(total / 100, total % 100);
}

bool operator ==(const Money& b1, const Money& b2) {
  return (b1.dollars_ == b2.dollars_ &&
          b1.cents_ == b2.cents_);
}

const Money operator -(const Money& amount) {
  return Money(-amount.dollars_, -amount.cents_);
}

ostream& operator <<(ostream& out, const Money& amount) {
  out << "$";
  if (amount.dollars_ < 0 || amount.cents_ < 0) {
    out << "-";
  }

  out << abs(amount.dollars_) << "."
      << setfill('0') << setw(2) << abs(amount.cents_);

  return out;
}
