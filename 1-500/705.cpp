class MyHashSet
{
public:
    unordered_map<int, int> a;
    MyHashSet()
    {
    }

    void add(int key)
    {
        if (!a.count(key))
        {
            a[key] = 0;
        }
    }

    void remove(int key)
    {
        if (a.find(key) != a.end())
            a.erase(key);
    }

    bool contains(int key)
    {
        if (a.find(key) != a.end())
        {
            return true;
        }
        return false;
    }
};

