def solution(A):
    left = 0
    right = len(A) - 1
    count = 0

    while left <= right:
        left_abs = abs(A[left])
        right_abs = abs(A[right])

        if left_abs > right_abs:
            count += 1
            while left <= right and abs(A[left]) == left_abs:
                left += 1

        elif left_abs < right_abs:
            count += 1
            while left <= right and abs(A[right]) == right_abs:
                right -= 1

        else:
            count += 1
            while left <= right and abs(A[left]) == left_abs:
                left += 1
            while left <= right and abs(A[right]) == right_abs:
                right -= 1

    return count