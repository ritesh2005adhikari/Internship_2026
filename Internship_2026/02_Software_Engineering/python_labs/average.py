def average(marks):
    total = 0
    for m in marks:
        total = total + m
    return total / len(marks)


if __name__ == "__main__":
    print(average([60, 70, 80]))
    assert average([60, 70, 80]) == 70
    print("test passed")
