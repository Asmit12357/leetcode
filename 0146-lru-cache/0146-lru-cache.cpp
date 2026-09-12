class LRUCache {
public:
int capacity;
list<pair<int,int>>lru;
unordered_map<int,list<pair<int,int>>::iterator>p;
    LRUCache(int capacity) {
        this->capacity=capacity;
    }
    
    int get(int key) {
        if(p.find(key)==p.end()) return -1;
        auto it=p[key];
        int val=it->second;
        lru.erase(it);
        lru.push_back({key,val});
        p[key]=prev(lru.end());
        return val;
    }
    
    void put(int key, int value) {
        if(p.find(key)!=p.end()) {
        auto it=p[key];
        int val=it->second;
        lru.erase(it);
        lru.push_back({key,value});
        p[key]=prev(lru.end());return;}
         if(lru.size() == capacity) {

            int oldKey = lru.front().first;

            
            p.erase(oldKey);

            lru.pop_front();
        }

      
        lru.push_back({key, value});

        
        p[key] = prev(lru.end());
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */