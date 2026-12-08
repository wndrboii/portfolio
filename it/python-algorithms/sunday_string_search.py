import time 

def sunday(pattern, text):
    n = len(text)
    m = len(pattern)
    if n < m:
        return -1  
    
    shifts = {}
    for i in range(m):
        shifts[pattern[i]] = m - i
    
    i = 0
    while i <= n - m:
        j = 0
        while text[i + j] == pattern[j]:
            j += 1
            if j == m:
                return i
        if i + m < n:
            i += shifts.get(text[i + m], m + 1)
        else:
            break
    
    return -1  

#--------------------------------------------------------

def naive(pattern, text):
    m = len(pattern)
    n = len(text)
    for i in range(n - m + 1):
        j = 0
        while j < m and text[i+j] == pattern[j]:
            j += 1
        if j == m:
            return i  
    return -1

text = input('write text: ')

pattern = input('write pattern: ')

#--------------------------------------------------------
start = time.time()
print(naive(pattern, text))
end = time.time() - start
print('Time of Naive algorithm: ', end)

#--------------------------------------------------------
start_1 = time.time()
print(sunday(pattern, text))
end_1 = time.time() - start_1
print('Time of Sundey algorithm: ', end_1)

