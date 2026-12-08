class ChainedHashDictionary:
    def __init__(self):
        self.size = 10
        self.hash_table = [[] for _ in range(self.size)]

    def str(self):
        return str(self.hash_table)

    def hash(self, key):
        hash_value = 0
        for char in key:
            hash_value += ord(char)
        return hash_value % self.size

    def insert(self, key, value):
        hash_key = self.hash(key)
        for i, item in enumerate(self.hash_table[hash_key]):
            if item[0] == key:
                self.hash_table[hash_key][i] = (key, value)
                return
        self.hash_table[hash_key].append((key, value))

    def delete(self, key):
        hash_key = self.hash(key)
        for i, item in enumerate(self.hash_table[hash_key]):
            if item[0] == key:
                del self.hash_table[hash_key][i]
                return

    def find(self, key):
        hash_key = self.hash(key)
        for item in self.hash_table[hash_key]:
            if item[0] == key:
                return item[1]
        raise KeyError(key)
#----------------------------------------------------------------------------


string_dict = ChainedHashDictionary()


string_dict.insert("apple", 1)
string_dict.insert("banana", 2)
string_dict.insert("cherry", 3)


print(string_dict)  

print(string_dict.find("banana"))

string_dict.delete("cherry")

print(string_dict)

