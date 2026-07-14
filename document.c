/*
Name : Sudeep reddy K
Date : 07-04-2025
Project :  APC (Arbitrary Precision Calculator)

Description:

The APC (Arbitrary Precision Calculator) project is a command-line based application written in C that performs arithmetic
 operations on very large integers beyond the limits of standard data types.

The program accepts input in the format:

./a.out OPERAND1 OPERATOR OPERAND2

Example:

./a.out 123456789123456789 + 987654321987654321

To handle large numbers, the system uses a doubly linked list (Dlist) where each node stores a single digit. This allows efficient arithmetic operations without overflow.

The calculator supports:

Addition (+)
Subtraction (-)
Multiplication (x / X)
Division (/)

It also handles negative numbers using flags.

⚙️ Functions in apc.c :
Validation Functions
read_and_validate_args()
Validates command-line arguments.
Ensures correct format: operand operator operand.
Checks:
Valid operator (+, -, x, X, /)
Operands contain only digits (with optional sign).
Sets flags for negative numbers.
Conversion Functions
convert_string_dll()
Converts input string into doubly linked list.
Each character (digit) becomes one node.
Stores number in forward order.
Updates sign flag.
Linked List Functions
dl_insert_first()
Inserts node at beginning.
Used during result construction.
dl_insert_last()
Inserts node at end.
Used while building numbers.
print_list()
Displays number stored in linked list.
dl_delete_list()
Frees entire list.
Prevents memory leaks.
dl_delete_leading_zeros()
Removes unnecessary leading zeros from result.
dl_multiple_negative()
Handles negative sign in multiplication result.
Comparison Function
compare_two_list()
Compares two numbers.
Helps in subtraction and division.
Returns:
Greater
Equal
Smaller
Core Arithmetic Functions
addition()
Adds two large numbers.
Traverses lists from tail (LSB).
Handles carry.
Stores result in new list.
substraction()
Subtracts one number from another.
Handles borrow.
Uses comparison to determine larger number.
Manages sign of result.
multiplication()
Multiplies two numbers digit-by-digit.
Uses repeated addition logic.
Handles carry and shifting.
division()
Performs division on large numbers.
Uses repeated subtraction or long division logic.
Produces quotient as result.
📂 About main.c

Provides the main execution logic.

Workflow:
Reads command-line arguments.
Validates input using read_and_validate_args().
Converts operands into doubly linked lists.
Determines operation using operator.
Calls corresponding arithmetic function.
Operator Handling:
+ → Addition/Subtraction based on sign
- → Subtraction/Addition based on sign
x / X → Multiplication
/ → Division
Features:
Handles positive and negative numbers using flags.
Uses switch-case for operation selection.
Displays error for invalid operator.
📂 About main.h

Contains:

Header file inclusions
Macro definitions:
SUCCESS, FAILURE, etc.
Structure definition:
Dlist (doubly linked list node)
Enum:
Status (success/failure)
Function declarations for all modules
*/