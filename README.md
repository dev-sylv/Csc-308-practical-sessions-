# Operating Systems Practical Programs

## Contents

-   `session1_mutex.c` -- Mutex Lock Demonstration
-   `session2_producer_consumer.c` -- Producer--Consumer Problem using
    Semaphores
-   `session3_semaphore.c` -- Semaphore Implementation
-   `session4_shared_memory.c` -- Shared Memory Programming

## Compilation

``` bash
gcc session1_mutex.c -o session1 -lpthread
gcc session2_producer_consumer.c -o session2 -lpthread
gcc session3_semaphore.c -o session3 -lpthread
gcc session4_shared_memory.c -o session4
```

## Running

``` bash
./session1
./session2
./session3
./session4
```

## Description

### Session 1

Demonstrates how a mutex prevents race conditions when multiple threads
access a shared variable.

### Session 2

Implements the Producer--Consumer problem using semaphores to
synchronize access to a shared buffer.

### Session 3

Shows how semaphores protect shared resources and compares
semaphore-based synchronization with mutexes.

### Session 4

Demonstrates Inter-Process Communication (IPC) using shared memory
between a parent and child process.

## Author

Prepared for Operating Systems Practical Laboratory.
