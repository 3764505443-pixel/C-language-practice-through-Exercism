#include "difference_of_squares.h"

unsigned int sum_of_squares(unsigned int number) {
   unsigned long long sum = 0;
    for (int index = 1; index <= (int)number; index++) {
    sum += index * index;
}
    return (unsigned int)sum;
}

unsigned int square_of_sum(unsigned int number) {
  unsigned long long sum = 0;
    for (int index = 1; index <= (int)number; index++) {
    sum += index;
}
     return (unsigned int)sum * sum;
}

unsigned int difference_of_squares(unsigned int number) {
    return square_of_sum(number) - sum_of_squares(number);
}

