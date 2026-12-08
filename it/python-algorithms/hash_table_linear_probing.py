class LinearProbingHashDictionary:
    def init(self):
        self.size = 10
        self.hash_table = [None] * self.size

    def str(self):
        return str(self.hash_table)

    def hash(self, key):
        hash_value = 0
        for char in key:
            hash_value += ord(char)
        return hash_value % self.size

    def insert(self, key, value):
        hash_key = self.hash(key)
        if self.hash_table[hash_key] is None:
            self.hash_table[hash_key] = (key, value)
        else:
            i = 1
            while self.hash_table[(hash_key + i) % self.size] is not None:
                i += 1
            self.hash_table[(hash_key + i) % self.size] = (key, value)

    def delete(self, key):
        hash_key = self.hash(key)
        if self.hash_table[hash_key][0] == key:
            self.hash_table[hash_key] = None
            return
        i = 1
        while self.hash_table[(hash_key + i) % self.size][0] != key:
            i += 1
        self.hash_table[(hash_key + i) % self.size] = None

    def find(self, key):
        hash_key = self.hash(key)
        if self.hash_table[hash_key] is None:
            raise KeyError(key)
        if self.hash_table[hash_key][0] == key:
            return self.hash_table[hash_key][1]
        i = 1
        while self.hash_table[(hash_key + i) % self.size][0] != key:
            i += 1
            if i == self.size:
                raise KeyError(key)
        return self.hash_table[(hash_key + i) % self.size][1]
    




#----------------------------------------
linear_dict = LinearProbingHashDictionary()

linear_dict.insert("apple", 1)
linear_dict.insert("banana", 2)
linear_dict.insert("cherry", 3)

print(linear_dict) 

print(linear_dict.find("banana"))

linear_dict.delete("cherry")

print(linear_dict) 