
def shortest_subarray(arr, target):
    n = len(arr)
    min_length = n + 1

    for i in range(n):
        current_sum = 0

        for j in range(i, n):
            current_sum += arr[j]

            if current_sum >= target:
                length = j - i + 1

                if length < min_length:
                    min_length = length

                break

    if min_length == n + 1:
        return 0

    return min_length


arr = [2, 3, 1, 2, 4, 3]
target = 7

print(shortest_subarray(arr, target))
