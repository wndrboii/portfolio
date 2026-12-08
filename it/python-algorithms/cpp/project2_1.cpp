#include <iostream>
#include <vector>
#include <list>
#include <iostream>

using namespace std;

class HashTable {
private:
    int capacity;
    vector<list<int>> table;

    int hash(int key) {
        return key % capacity;
    }

public:
    HashTable(int capacity) {
        this->capacity = capacity;
        table.resize(capacity);
    }

    void add(int key) {
        int index = hash(key);
        if (find(key)) {
            cout << "Element already exists" << endl;
        }
        else {
            int i = 0;
            for (auto it = table[index].begin(); it != table[index].end(); ++it) {
                if (*it == key) {
                    cout << "Element already exists" << endl;
                    return;
                }
                /*if (i > capacity) {           ///sprawdzamy, czy przekroczyliSmy dlugosc
                    cout << "Table is full" << endl;
                    return;
                }*/
                if (hash(*it) != index && i >= hash(*it)) {
                    table[index].insert(it, key); //wstawiamy nowy element przed biezacym elementem 
                    cout << "Element: " << key << " added to index " << index << endl;
                    return;
                }
                i++;
            }
            table[index].push_back(key);
            cout << "Element: " << key << " added to index " << index << endl;
        }
    }

    bool find(int key) {
        int index = hash(key);
        for (auto it = table[index].begin(); it != table[index].end(); ++it) {
            if (*it == key) {
                return true;
            }
        }
        return false;
    }

    void remove(int key) {
        int index = hash(key);
        for (auto it = table[index].begin(); it != table[index].end(); ++it) {
            if (*it == key) {
                table[index].erase(it);
                cout << "Element: " << key << " removed from index " << index << endl;
                return;
            }
        }
        cout << "Element not found" << endl;
    }
};

int main() {
    HashTable myTable(10);
    myTable.add(23);
    myTable.add(13);
    myTable.add(43);

    std::cout << "Find 23: " << myTable.find(23) << std::endl;
    std::cout << "Find 13: " << myTable.find(13) << std::endl;
    std::cout << "Find 43: " << myTable.find(43) << std::endl;

    myTable.remove(23);

    std::cout << "Find 23: " << myTable.find(23) << std::endl;

    return 0;
}