#ifndef LRU_CACHE_H
#define LRU_CACHE_H

#include <bits/stdc++.h>
using namespace std;

class LRUCache {
private:
    int cap;
    list<int> dll; // most recently used at front
    unordered_map<int, list<int>::iterator> mp;

public:
    int hits, misses;

    LRUCache(int capacity);

    void get(int key);
    void put(int key);
};

#endif
