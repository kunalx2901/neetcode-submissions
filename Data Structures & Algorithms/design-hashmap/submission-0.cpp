class MyHashMap {
public:
    vector<pair<int,int>> nums;
    MyHashMap() {
        
    }
    
    void put(int key, int value) {
        for(int i = 0; i<nums.size(); i++){
            if(nums[i].first == key){
                nums[i].second = value;
                return;
            }
        }
        nums.push_back({key, value});
    }
    
    int get(int key) {
        for(int i = 0; i<nums.size(); i++){
            if(nums[i].first == key){
                return nums[i].second;
            }
        }
        return -1;
    }
    
    void remove(int key) {
        for(int i =0; i<nums.size(); i++){
            if(nums[i].first == key){
                nums.erase(nums.begin() + i);
                break;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */