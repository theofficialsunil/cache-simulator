# Cache Simulator (LRU & LFU)

This project simulates commonly used cache eviction policies and compares
their performance using cache hit and miss analysis.

## Implemented Policies
- LRU (Least Recently Used)
- LFU (Least Frequently Used)

## Data Structures Used
- Hash maps for O(1) lookup
- Doubly linked lists for recency tracking
- Frequency buckets for LFU eviction

## Features
- O(1) get and put operations
- Cache hit/miss simulation
- Clean modular C++ design using header/source files

## Use Case
Cache eviction policies are widely used in operating systems, databases,
and distributed systems to efficiently manage memory.

## Time Complexity
- get: O(1)
- put: O(1)
