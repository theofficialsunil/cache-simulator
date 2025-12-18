#include "LRUCache.h"

LRUCache::LRUCache(int capacity) {
    cap = capacity;
    hits = 0;
    misses = 0;
}

void LRUCache::get(int key) {
    if (mp.find(key) == mp.end()) {
        misses++;
        return;
    }

    dll.erase(mp[key]);
    dll.push_front(key);
    mp[key] = dll.begin();
    hits++;
}

void LRUCache::put(int key) {
    if (mp.find(key) != mp.end()) {
        dll.erase(mp[key]);
    } else if (dll.size() == cap) {
        int lru = dll.back();
        dll.pop_back();
        mp.erase(lru);
    }

    dll.push_front(key);
    mp[key] = dll.begin();
}
