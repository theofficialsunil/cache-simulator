#include "LFUCache.h"

LFUCache::LFUCache(int capacity) {
    cap = capacity;
    minFreq = 0;
    hits = 0;
    misses = 0;
}

void LFUCache::get(int key) {
    if (freq.find(key) == freq.end()) {
        misses++;
        return;
    }

    int f = freq[key];
    freqList[f].erase(pos[key]);

    if (freqList[f].empty() && f == minFreq)
        minFreq++;

    freq[key]++;
    freqList[f + 1].push_front(key);
    pos[key] = freqList[f + 1].begin();
    hits++;
}

void LFUCache::put(int key) {
    if (cap == 0) return;

    if (freq.find(key) != freq.end()) {
        get(key);
        return;
    }

    if (freq.size() == cap) {
        int evict = freqList[minFreq].back();
        freqList[minFreq].pop_back();
        freq.erase(evict);
        pos.erase(evict);
    }

    freq[key] = 1;
    minFreq = 1;
    freqList[1].push_front(key);
    pos[key] = freqList[1].begin();
}
