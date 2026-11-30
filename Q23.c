
def min_subarray_sum(arr):
    min_sum = arr[0]

    for i in range(len(arr)):
        current_sum = 0

        for j in range(i, len(arr)):
            current_sum += arr[j]

            if current_sum < min_sum:
                min_sum = current_sum

    return min_sum


arr = [3, -4, 2, -3, 5]
print(min_subarray_sum(arr))
