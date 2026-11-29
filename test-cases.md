# Test Cases — Hostel Management System

## Test Case 1: Add Student Successfully
- **Input:** Student ID: 101, Name: Ali, Department: Computer Systems Engineering
- **Expected Output:** Student added successfully!
- **Result:** Pass

## Test Case 2: Reject Duplicate Student ID
- **Input:** Enter an existing Student ID: 101
- **Expected Output:** Student ID already exists!
- **Result:** Pass

## Test Case 3: Reject Invalid Student ID
- **Input:** Student ID: -5
- **Expected Output:** Student ID must be a positive number!
- **Result:** Pass

## Test Case 4: Allocate Room Successfully
- **Input:** Student ID: 101, Room Number: 12
- **Expected Output:** Room allocated successfully!
- **Result:** Pass

## Test Case 5: Reject Occupied Room
- **Input:** Allocate an already occupied room to another student.
- **Expected Output:** Room is already occupied!
- **Result:** Pass

## Test Case 6: Search Non-Existing Student
- **Input:** Student ID: 999
- **Expected Output:** Student not found!
- **Result:** Pass

## Test Case 7: Delete Student Successfully
- **Input:** Student ID: 101
- **Expected Output:** Student record deleted successfully!
- **Result:** Pass