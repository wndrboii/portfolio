#include <iostream>
#include <vector>

using namespace std;

class HashTable {
private:
    vector<int> table;
    vector<int> distance;
    int capacity;
    int size;
public:
    HashTable(int capacity) {
        this->capacity = capacity;
        this->size = 0;
        table = vector<int>(capacity, -1);
        distance = vector<int>(capacity, -1);
    }

    int hash(int key, int i) {
        return (key + i) % capacity;
    }

    void add(int key) {
        if (size >= capacity) {
            cout << "Tabela jest pelna" << endl;
            return;
        }

        int i = 0;
        int index = hash(key, i);

        while (table[index] != -1 && table[index] != -2) {
            if (table[index] == key) {
                cout << "Element juz istnieje" << endl;
                return;
            }
            if (distance[index] < i) {
                swap(key, table[index]);
                swap(i, distance[index]);
            }
            i++;
            index = hash(key, i);

            if (i == capacity) {
                cout << "Tabela jest pelna" << endl;
                return;
            }
        }

        table[index] = key;
        distance[index] = i;
        size++;
    }

    void remove(int key) {
        int i = 0;
        int index = hash(key, i);

        while (table[index] != key) {
            i++;
            index = hash(key, i);

            if (i == capacity || table[index] == -1) {
                cout << "Element nie znaleziony" << endl;
                return;
            }
        }

        table[index] = -2;
        distance[index] = -1;
        size--;
    }

    int find(int key) {
        int i = 0;
        int index = hash(key, i);

        while (table[index] != key) {
            i++;
            index = hash(key, i);

            if (i == capacity || table[index] == -1) {
                cout << "Element nie znaleziony" << endl;
                return -1;
            }
        }

        return index;
    }

    void display() {
        cout << "Hash Table:" << endl;

        for (int i = 0; i < capacity; i++) {
            if (table[i] != -1) {
                cout << "[" << i << "]: " << table[i] << endl;
            }
        }

        cout << "Rozmiar: " << size << endl;
    }
};

int main() {
    HashTable ht(10);
    ht.add(5);
    ht.add(15);
    ht.add(25);
    ht.add(35);
    ht.add(45);
    ht.add(55);
    ht.display();

    ht.remove(25);
    ht.display();

    cout << "Index of 15: " << ht.find(15) << endl;
    cout << "Index of 25: " << ht.find(25) << endl;

    return 0;
}