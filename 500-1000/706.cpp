class MyHashMap
{
public:
    unordered_map<int, int> a;
    MyHashMap()
    {
    }

    void put(int key, int value)
    {

        a[key] = value;
    }

    int get(int key)
    {
        if (a.find(key) == a.end())
        {
            return -1;
        }
        return a[key];
    }

    void remove(int key)
    {
        a.erase(key);
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */