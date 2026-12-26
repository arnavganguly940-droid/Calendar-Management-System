# Lab 09 - Calendar Scheduler

[Ctrl + Shift + V to see the rendered version of this file]

## Introduction
You've recently started managing a busy academic and personal life — lectures, assignments, fitness routines, festivals, birthdays, and the occasional guitar session. Initially, you tried keeping track of everything in your head… until you missed a project meeting and showed up a day late to a friend’s birthday.

Clearly, that approach wasn’t working.

To bring order to the chaos, you decide to build a simple calendar scheduler — a system that records events, keeps them organized in chronological order, and allows you to quickly view what’s coming up or what’s scheduled on a particular day.

Your task is to implement this scheduler using a singly linked list, ensuring that events are always stored in a sorted and structured manner.

## Problem Overview

Each event in the calendar is represented as a node in a singly linked list. Every node stores:

* A date (day, month, year)
* A title (short name of the event)
* A description (additional details)

The linked list must always remain sorted in ascending order of date:

* First compare year
* Then month
* Then day

If multiple events occur on the same date, they must be stored in the order in which they were inserted.

## Example: 

If the events were input by the user in the following order

| DD | MM | YYYY | Title | Description |
|----|----|------|-------|------------|
| 1  | 1  | 2026 | NewYear  | Celebration welcoming the new year |
| 10  | 3  | 2026 | GuitarClass  | Evening music practice |
| 25  | 12  | 2025 | MerryChristmas  | Christmas Celebration with family |
| 10  | 3  | 2026 | Swimming  | Morning swimming practice session |
| 14  | 8  | 2025 | RohanBirthday  | Friend Rohan's birthday party |

Events would be stored in the linked list as follows

| DD | MM | YYYY | Title | Description |
|----|----|------|-------|------------|
| 14  | 8  | 2025 | RohanBirthday  | Friend Rohan's birthday party |
| 25  | 12  | 2025 | MerryChristmas  | Christmas Celebration with family |
| 1  | 1  | 2026 | NewYear  | Celebration welcoming the new year |
| 10  | 3  | 2026 | GuitarClass  | Evening music practice |
| 10  | 3  | 2026 | Swimming  | Morning swimming practice session |


## Struct Definition (Already given)

```cpp
struct Event {
    int day, month, year;
    char title[50];
    char desc[100];
    Event* next;
};
```


## Main function (Already implemented)
* The program is menu-driven, allowing the user to perform different operations on the calendar.
* It maintains a pointer `head` that represents the start of the linked list.
* The program repeatedly prompts the user to choose an operation until the user chooses to exit.
  * Add Event
    * Takes input for: day, month, year, title, description
    * Calls `createEvent()` to create a new node and `insertEvent()` to insert it into the list
  * Delete Events by Date
    * Takes input for: day, month, year
    * Calls `deleteEventByDate()` to delete all events on that date
  * Delete Events by Title
    * Takes title as input
    * Calls `deleteEventByTitle()` to delete all events with the given title
  * Display All Events
    * Calls `displayAllEvents()` to prints all events in the list
  * Display Events on a Given Date
    * Takes input: day, month, year
    * Calls `displayEventsOnDate()` to display only events matching that date
  * Exit
    * Terminates the program

## Functions to be implemented by you

You must implement the following functions:

* `Event* createEvent(int day, int month, int year, const char* title, const char* description)`
   * Dynamically allocate memory for a new event
   * Initialize all fields (date, title, description)
   * Set `next = NULL`
   * Return the pointer to the created node
* `int compareDates(Event* a, Event* b)`
   * Compare two events based on date. Return:
     * `-1`: if `a` occurs before `b`
     * `0`: if both dates are equal
     * `1`: if `a` occurs after `b`
* `Event* insertEvent(Event* head, Event* newEvent)`
   * Insert the given event into the linked list such that:
     * The list remains sorted in ascending order of date
     * If multiple events have the same date, the new event is inserted after all existing events of that date (i.e., maintain insertion order)
     * If the new event is inserted at the beginning, update the head accordingly
     * Return the updated head pointer after insertion
* `Event* deleteEventByDate(Event* head, int day, int month, int year)`
   * Delete all events that match the given date `(day, month, year)`
   * If multiple events exist on that date, all of them must be removed from the list
   * Return the updated head pointer after deletion
* `Event* deleteEventByTitle(Event* head, const char* title)`
   * Delete all events whose title matches the given `title`
   * If multiple events have the same title, all such events must be removed
   * Return the updated head pointer after deletion
* `void displayAllEvents(Event* head)`
   * Traverse the list and display all events in order
   * Format: `DD/MM/YYYY - Title: Description `
* `void displayEventsOnDate(Event* head, int day, int month, int year)`
  * Display only the events that match the given date
  * If no events are found, print: No events found.


## Assumptions on Input
* Dates are valid (no need to check calendar correctness)
* Title: Contains valid English letters (A-Z), (a-z). It does not contain any space.  
* Description: Contains valid English letters (A-Z), (a-z), and spaces. 


## Your Task

Your must write the implementation in the following file.
```
calendar.cpp
```

Please edit the code in the given area and do not edit anywhere else.


## Directory Structure

```
calendar.cpp  # implement your solution here
README.md     # This file (DO NOT MODIFY)
Makefile      # Build automation
```

---

# Make Commands

```
make             # Build and Run Tests
make <problem>   # Build
make runtests    # Run Tests
make clean       # Clean Temporary Files
```
Please read Makefile to understand the above commands!

# VS Code interface

## Opening the Correct Folder in VS Code
You can open this folder in VS Code. The problem folder is configured to enable debugging. You must open the main problem folder, not a single file and not any subfolder inside it. The correct folder is the one that contains a folder named `.vscode`, another folder named `tests`, and your source code files. 

## Running the Program Using Debug Mode
- Click `Run and Debug` icon in the left sidebar > select the testcase from the `Launch` dropdown and click `Start Debugging` i.e. the green color play icon. 
- You can switch between different testcases i.e. (test 1), (test 2), etc. using this `Launch` dropdown.
- To run a testcase of your choice i.e. using your desired input, select `Launch ... (custom input)` from the `Launch` dropdown.
- After execution, the program output appears in the `Terminal` panel. Make sure you are viewing the `Terminal`, not the `Debug Console`.
- You may place breakpoints to pause the program at any desired location. To add a breakpoint, click on the left side of the code next to a line number. A red dot will appear. When you run the program, it will stop at that line so you can see how the program is executing step by step.

## Running all Testcases and view status
- Click on `Terminal` > `Run Task` > `Run all calendar tests`. All test cases are executed one by one automatically. For each test case, the report displays the test number, whether it passed or failed, the expected output, and the actual output produced by your program in the `Terminal`.

# Bodhitree - Upload your code (Only for exams)
- Ignore this for practice questions. You must upload your code only for the weekly lab evaluations or lab exams
- Login onto [robin.bodhi.cse.iitb.ac.in](robin.bodhi.cse.iitb.ac.in). Note that Internet is disabled. Type the URL manually
- Navigate to the CS101 course
    - Click `Labs`
    - Choose the desired lab
    - Click `Lab Activities` 
    - Click the program name for today
    - Paste your code in the box
    - Click `Submit`
- Once done, logout from Bodhitree
- That's all for today. See you in the next lab! :thumbsup:

# General Instructions

- Write your code only between the two markers i.e. the comment lines as shown below
    - `// Your code starts from here -- DO NOT EDIT ANYTHING ABOVE`
    - `// Your code ends here -- DO NOT EDIT ANYTHING BELOW`
- Do not delete or change these comment lines
- Do not write code above the first comment or below the second comment
- Read all `.h`, `.cpp` files, and complete problem statement carefully before starting.
- Do not include any additional header files.
- Understand the input and output format and follow it exactly. Do not print extra messages, prompts, or debugging output.
- Do not hardcode values based on sample test cases.
- Do not modify files other than the specified files. Any other changes will not be considered during evaluation.
- Use meaningful variables function names.
- You are expected to submit an efficient implementation. Inefficient solutions will lose marks.
- You may create helper functions and declare global variables within the file.
- We may call your function(s) with with different inputs to test its  correctness and efficiency in a single run. Therefore, ensure that any global state is properly reset between calls if necessary.
