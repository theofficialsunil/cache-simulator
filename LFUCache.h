#ifndef LFU_CACHE_H
#define LFU_CACHE_H

#include <bits/stdc++.h>
using namespace std;

class LFUCache {
private:
    int cap, minFreq;
    unordered_map<int, int> freq;
    unordered_map<int, list<int>> freqList;
    unordered_map<int, list<int>::iterator> pos;

public:
    int hits, misses;

    LFUCache(int capacity);

    void get(int key);
    void put(int key);
};

#endif
