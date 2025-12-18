#include <bits/stdc++.h>
#include "LRUCache.h"
#include "LFUCache.h"
using namespace std;

int main() {
    int cacheSize = 3;
    vector<int> requests = {
        1, 2, 3, 1, 2, 1, 4, 5, 1, 2, 6, 1
    };

    LRUCache lru(cacheSize);
    LFUCache lfu(cacheSize);

    for (int key : requests) {
        lru.get(key);
        lru.put(key);

        lfu.get(key);
        lfu.put(key);
    }

    cout << "Cache Size: " << cacheSize << endl;
    cout << "Total Requests: " << requests.size() << endl;

    cout << "\nLRU Cache Results:\n";
    cout << "Hits: " << lru.hits << "  Misses: " << lru.misses << endl;

    cout << "\nLFU Cache Results:\n";
    cout << "Hits: " << lfu.hits << "  Misses: " << lfu.misses << endl;

    return 0;
}
