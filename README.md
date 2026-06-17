Day 1 Programming Fundamentals Assignment

Question 1
What is a variable in C/C++?

Answer: A variable is a container that stores data.

Question 2
Why do we use variables in programs?

Answer: We use variables to store and manage data or information in a program.

Question 3
What is the difference between a variable name and its value?

Answer: The variable name is the label and the value is the data stored inside it.

Question 4
Which of the following is a valid variable name?

Answer: b) total_marks

Question 5
Why is Age different from age?

Answer: Because C++ treats uppercase and lowercase letters as different characters i.e. case-sensitive.

Question 6
Can a variable name contain spaces? Why?

Answer: No, spaces are not allowed in variable names.

Question 7
Can a variable name start with an underscore (_) ?

Answer: Yes

Question 8
What happens if two variables have the same name in the same scope?

Answer: The program gives an error as compiler gets confused about which one to use.

Question 9
Write three meaningful variable names for storing student information.

Answer: studentName, studentAge, studentMarks

Question 10
Which naming convention is better and why: studentMarks or sm?

Answer: studentMarks because it is easy to understand.

Question 11
What is a data type?

Answer: A data type tells what kind of value a variable can store.

Question 12
Which data type is used to store whole numbers?

Answer: int

Question 13
Which data type is used to store decimal values?

Answer: float or double

Question 14
What is the difference between float and double?

Answer: double stores more precise decimal values than float.

Question 15
Which data type stores a single character?

Answer: char

Question 16
Which data type stores True/False values?

Answer: bool

Question 17
What data type is suitable for storing a person's name?

Answer: string

Question 18
Predict the output: int age=18; cout<<age;

Answer: 18

Question 19
Identify the data type: 25, 3.14, 'A', true.

Answer: 25 → int
        3.14 → float
        'A' → char
        true → bool

Question 20
What happens if you store a decimal number in an int variable?

Answer: The decimal part is removed.

Question 21
What is the purpose of cin?

Answer: It takes input from the user.

Question 22
What is the purpose of cout?

Answer: It displays output on the screen.

Question 23
Which symbol is used with cin?

Answer: >>

Question 24
Which symbol is used with cout?

Answer: <<

Question 25
Explain: cin >> age;

Answer: It takes age as input from the user.

Question 26
Explain: cout << age;

Answer: It displays the value of age.

Question 27
What is the purpose of endl?

Answer: It moves the cursor to the next line.

Question 28
Write a statement to input a student's marks.

Answer: cin >> marks;

Question 29
Write a statement to display 'Welcome to C++'.

Answer: cout << "Welcome to C++";

Question 30
Predict the output: cout << "Programming";

Answer: Programming

Question 31
What is an operator?

Answer: An operator performs an operation on values. 
example-addition,multiplication etc.

Question 32
Which operator is used for addition?

Answer: +

Question 33
What is the result of 10 % 3?

Answer: 1

Question 34
What is the result of 8 % 2?

Answer: 0

Question 35
Which operator checks equality?

Answer: ==

Question 36
What is the difference between = and == ?

Answer: = assigns a value
        == compares two values

Question 37
What is the result of 5 > 3?

Answer: true

Question 38
What does && represent?

Answer: LOGICAL AND

Question 39
What does || represent?

Answer: LOGICAL OR

Question 40
What does ! represent?

Answer: LOGICAL NOT

Question 41
Write a program to print 'Hello World'.

#include <iostream>
using namespace std;

int main() {
    cout << "Hello World";
    return 0;
}

Question 42

Write a program to input two numbers and display their sum.

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    cout << a + b;
    return 0;
}

Question 43

Write a program to calculate the area of a rectangle.

#include <iostream>
using namespace std;

int main() {
    int length, width;
    cin >> length >> width;
    cout << length * width;
    return 0;
}

Question 44

What formula is used to calculate Simple Interest?

Answer: SI = (P × R × T) / 100

Question 45

Write a program to calculate Simple Interest.

#include <iostream>
using namespace std;

int main() {
    float P, R, T, SI;
    cin >> P >> R >> T;
    SI = (P * R * T) / 100;
    cout << SI;
    return 0;
}

Question 46
Why is a temporary variable used while swapping two numbers?

Answer: It helps to store one value safely during swapping.

Question 47
Swap the values: a=10, b=20.

Answer: After swaping :-
                         a = 20
                         b = 10

Question 48
What formula is used to convert Celsius into Fahrenheit?

Answer: F = (C × 9/5) + 32

Question 49
What is the Fahrenheit value of 0°C?

Answer: 32°F

Question 50
Why can integer division give incorrect results in the Celsius-to-Fahrenheit program?

Answer: Because integer division removes the decimal part, making the answer less accurate.