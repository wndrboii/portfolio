def longest_common_subsequence_length(seq1, seq2):
    n, m = len(seq1), len(seq2)
    L = [[0 for j in range(m+1)] for i in range(n+1)]
    for i in range(1, n+1):
        for j in range(1, m+1):
            if seq1[i-1] == seq2[j-1]:
                L[i][j] = L[i-1][j-1] + 1
            else:
                L[i][j] = max(L[i-1][j], L[i][j-1])
    return L[n][m]


seq1 = "abcdef"
seq2 = "acegf"
print(longest_common_subsequence_length(seq1, seq2))
