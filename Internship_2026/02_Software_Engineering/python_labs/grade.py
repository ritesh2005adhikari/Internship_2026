def grade(marks):
    if marks >= 85:
        return "distinction"
    elif marks >= 50:
        return "pass"
    return "fail"


if __name__ == "__main__":
    for m in [91, 74, 35]:
        print(m, grade(m))
    assert grade(91) == "distinction"
    assert grade(74) == "pass"
    assert grade(35) == "fail"
    print("test passed")
