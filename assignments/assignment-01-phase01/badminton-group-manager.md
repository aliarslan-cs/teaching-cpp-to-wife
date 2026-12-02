# Assignment: Badminton Group Manager

## Scenario

You manage a badminton group. You book a hall and buy shuttle boxes in advance, then split the total cost according to how many weeks each person will play.

The group has **five participants**. This fixed number is intentional: it lets you complete the assignment without collections. Supporting a dynamic number of participants will be covered in Phase 2.

## Your task

Create a program that asks the manager for the booking and purchase details, then asks for each participant's name and holiday weeks. Enter each participant's details only once.

Assume the group has **one session per week**. Everyone shares both the hall and shuttle costs in proportion to their participation.

### Input and validation

Ask for:

1. Number of weeks booked: a whole number greater than zero.
2. Hall cost per session: a number greater than or equal to zero.
3. Number of shuttle boxes bought: a whole number greater than or equal to zero.
4. Cost per box: a number greater than or equal to zero.
5. For each of the five participants:
   - Their first name, entered as a single word.
   - Their holiday weeks: a whole number from zero up to and including the number of weeks booked.

If a number is outside its allowed range, explain the problem and ask for it again. For this assignment, assume the user enters the requested type: a whole number, a decimal number, or a single-word name as appropriate.

### Calculations

For each participant:

```text
Playing weeks = booked weeks - holiday weeks
```

After collecting all five participants' details, calculate:

```text
Hall cost = booked weeks × cost per session
Shuttle cost = number of boxes × cost per box
Total cost = hall cost + shuttle cost
Total participation weeks = sum of all five participants' playing weeks
```

If the total participation weeks is greater than zero, calculate each person's payment:

```text
Person's share = total cost × person's playing weeks / total participation weeks
```

A participant who plays zero weeks pays zero. If **everyone** is on holiday for the whole booking, print that the cost cannot be split because there are no participation weeks. Do not divide by zero or print a payment for anyone in that case.

### Program requirements

- Print a welcome message and a clear summary of the costs, each participant's playing weeks, and their share.
- Store the five names and playing-week counts in separate variables. Do not use arrays, vectors, or other collections.
- Use a `for` loop for the five participants. Within the loop, use a `switch` with `break` and `default` to save each participant's details to the appropriate variables.
- Use `while` and `do while` loops to validate inputs. Use `if`, `else if`, and `else` where appropriate, such as when describing whether someone plays no weeks, all weeks, or some weeks.
- Use a `void` function to print a message and a function with arguments and a return value to calculate a person's share.
- Update the total participation weeks using a function that receives it **by reference**. Pass values **by value** to the share function and check that the original total cost remains unchanged.
- Use a `bool` to record whether there are any participation weeks.
- Use `constexpr` for the fixed number of participants and `const` for a value calculated at runtime that should not change afterward.
- Make a cost-calculation function `constexpr`; use it with runtime inputs and also with compile-time example values.
- Use `auto` for a variable whose type is clear from its initial value, and update it later. Declare a temporary variable inside a block and use it only within that block.
- Use `std::cin` and `std::cout`, meaningful variable names, and the headers you need. Define functions above `main`.

Use `double` for costs and payments. The displayed share may have more than two decimal places; rounding to currency units is not required.

## Expected terminal run

Here is one possible run. Values after prompts are typed by the user. The first booking length and Ali's first holiday entry are invalid, so the program asks again.

```text
Welcome to the badminton group manager!
Weeks booked: 0
Please enter a number greater than zero: 4
Hall cost per session: 25
Shuttle boxes bought: 2
Cost per box: 10

Participant 1 name: Ali
Ali's holiday weeks: 5
Please enter a number from 0 to 4: 0
Participant 2 name: Sam
Sam's holiday weeks: 1
Participant 3 name: Mia
Mia's holiday weeks: 2
Participant 4 name: Lee
Lee's holiday weeks: 0
Participant 5 name: Jo
Jo's holiday weeks: 4

Booking summary
Hall cost: 100
Shuttle cost: 20
Total cost: 120
Total participation weeks: 13

Ali: 4 playing weeks, share: 36.9231
Sam: 3 playing weeks, share: 27.6923
Mia: 2 playing weeks, share: 18.4615
Lee: 4 playing weeks, share: 36.9231
Jo: 0 playing weeks, share: 0
```

Your wording and the number of displayed decimal digits can differ, but the calculations and behavior should match.

## Try it out

1. Test invalid booking weeks, costs, box counts, and holiday weeks. Check that the program asks again.
2. Test a participant with no holiday, one with some holiday, and one who is away for the entire booking.
3. Test everyone being away for the entire booking. Check that no division is attempted and the program explains why it cannot split the bill.
4. Test zero shuttle boxes and zero costs.
5. Explain in your own words:
   - Why does changing a parameter passed by value not change the original variable, while a reference can?
   - What is the difference between `const` and `constexpr`? Where can your temporary block variable be used?
   - Why is decimal division needed for shares? How do integer division and `%` behave differently?
   - Why are `int`, `double`, and `std::string` suitable here? How do they differ from `long long`, `float`, and `char`?

## Build and run

Save your program as `badminton.cpp` in this assignment's directory. From the repository root, run:

```powershell
g++ -g -Wall -Wextra -std=c++17 .\assignments\assignment-01-phase01\badminton.cpp -o badminton.exe
.\badminton.exe
```
