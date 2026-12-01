# Printer Job Scheduling System

## 1. Introduction

The Printer Job Scheduling System is a beginner-friendly C language
project that demonstrates how a printer manages multiple printing
requests using a Circular Queue.

In a college computer lab, students submit documents for printing. Each
document becomes a printing job, and the printer processes the jobs in
the order they are received.

The system follows the FIFO (First In, First Out) principle.

## 2. Objectives

-   To understand the concepts of Queue and Circular Queue.
-   To manage multiple printing requests.
-   To understand the FIFO principle.
-   To reuse empty positions in the queue.

## 3. Technologies Used

-   Programming Language: C
-   Compiler: GCC
-   Data Structure: Circular Queue

## 4. Features

1.  Add a printing job.
2.  Print the next job.
3.  Display all pending jobs.
4.  Exit the system.

## 5. Data Structures Used

### Circular Queue

A Circular Queue stores the printing requests. It follows FIFO, which
means the job added first is processed first.

After a job is processed, its position can be reused for a new job. This
helps use the available queue space efficiently.

### Structure

The `Job` structure stores:

-   Job ID
-   Student name
-   Number of pages

## 6. How the Project Works

1.  A student submits a document for printing.
2.  The system adds the printing request to the queue.
3.  The printer processes the job at the front of the queue.
4.  After the job is processed, the `front` position moves to the next
    job.
5.  The system can display all jobs that are still waiting.

## 7. How to Compile and Run

Save the C source code as `printer.c`.

### Compile

``` bash
gcc printer.c -o printer
```

### Run on Windows

``` bash
printer.exe
```

### Run on Linux

``` bash
./printer
```

## 8. Menu Options

  Option   Description
  -------- ------------------------
  1        Add a new printing job
  2        Print the next job
  3        Display pending jobs
  4        Exit the system

## 9. Limitations

-   This project simulates printing; it does not connect to a physical
    printer.
-   The queue can hold up to five pending jobs at a time.
-   Job information is not saved permanently after the program closes.

## 10. Conclusion

The Printer Job Scheduling System demonstrates a real-world use of a
Circular Queue in C. It shows how printing requests can be stored and
processed in FIFO order.

------------------------------------------------------------------------

**Project Title:** Printer Job Scheduling System\
**Programming Language:** C\
**Data Structure:** Circular Queue
