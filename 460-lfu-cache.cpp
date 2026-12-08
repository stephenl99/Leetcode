struct Node {
    int val;
    int height;
    int key;
};
class LFUCache {
private:
int capacity;
int size = 0;
map<int, list<Node>> levels;
unordered_map<int, list<Node>::iterator> it_map;
public:
    LFUCache(int capacity) {
       this->capacity = capacity; 
    }
    
    int get(int key) {
        if (it_map.contains(key)) {
            int val = it_map[key]->val;
            int height = it_map[key]->height;
            levels[height].erase(it_map[key]);
            levels[height + 1].push_front(Node(val, height + 1, key));
            it_map[key] = levels[height + 1].begin();
            if (levels[height].size() == 0) {
                levels.erase(height);
            }
            return val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if (it_map.contains(key)) {
            get(key);
            it_map[key]->val = value;
        } else {
            if (size == capacity) {
                int height = levels.begin()->first;
                Node to_remove = levels.begin()->second.back();
                it_map.erase(to_remove.key);
                levels.begin()->second.pop_back();
                size--;
                if (levels.begin()->second.size() == 0) {
                    levels.erase(levels.begin()->first);
                }
            }
            levels[1].emplace_front(value, 1, key);
            it_map[key] = levels[1].begin();
            size++;
        }
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */