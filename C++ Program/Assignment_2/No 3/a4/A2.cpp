// 2. Implement a Counter class that increments or decrements its value.
// Class: Counter
// Attributes:
//  value (int)
// Overloaded Operators: ++ (both prefix and postfix), -- (both prefix and postfix)
// Tasks:
//  Increment the counter using both prefix and postfix ++ operators.
//  Decrement the counter using both prefix and postfix -- operators.
//  Observe the difference between prefix and postfix behaviors.


// #include <iostream>
// class Counter {
// private:
//     int value;

// public:
//     Counter(int initialValue = 0) : value(initialValue) {}

//     // Prefix increment (++counter)
//     Counter& operator++() {
//         value++;
//         return *this;
//     }

//     // Postfix increment (counter++)
//     Counter operator++(int) {
//         Counter temp = *this;
//         ++(*this);
//         return temp;
//     }

//     // Prefix decrement (--counter)
//     Counter& operator--() {
//         value--;
//         return *this;
//     }

//     // Postfix decrement (counter--)
//     Counter operator--(int) {
//         Counter temp = *this;
//         --(*this);
//         return temp;
//     }

//     int getValue() const {
//         return value;
//     }
// };

// int main() {
//     Counter counter(5);

//     std::cout << "Initial value: " << counter.getValue() << std::endl;

//     // Prefix increment
//     ++counter;
//     std::cout << "After prefix increment : " << counter.getValue() << std::endl;

//     // Postfix increment
//     counter++;
//     std::cout << "After postfix increment: " << counter.getValue() << std::endl;

//     // Prefix decrement
//     --counter;
//     std::cout << "After prefix decrement : " << counter.getValue() << std::endl;

//     // Postfix decrement
//     counter--;
//     std::cout << "After postfix decrement: " << counter.getValue() << std::endl;

//     return 0;
// }






