class MyHashSet {
public:

    vector<int> nums;
    MyHashSet() {
        
    }
    
    void add(int key) {
        for(int i = 0; i<nums.size(); i++){
            if(nums[i] == key){
                return;
            }
        }
        nums.push_back(key);
    }
    
    void remove(int key) {
        for(int i = 0; i<nums.size(); i++){
            if(nums[i] == key){
                nums.erase(nums.begin() + i);
                break;
            }
        }
    }
    
    bool contains(int key) {
        for(int i = 0; i<nums.size(); i++){
            if(nums[i] == key){
                return true;
            }
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */