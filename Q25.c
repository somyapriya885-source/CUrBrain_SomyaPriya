
def closest_pair(temps, target):
    left = 0
    right = len(temps) - 1

    min_diff = float('inf')
    result = ()

    while left < right:
        current_sum = temps[left] + temps[right]
        diff = abs(current_sum - target)

        if diff < min_diff:
            min_diff = diff
            result = (temps[left], temps[right])

        if current_sum < target:
            left += 1
        else:
            right -= 1

    return result


temps = [10, 22, 28, 29, 30, 40]
target = 54

print(closest_pair(temps, target))
