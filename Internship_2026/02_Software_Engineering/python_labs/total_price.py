def total_price(prices, tax_rate):
    total = 0
    for p in prices:
        total = total + p
    if total > 1000:
        total = total * 0.95
    return total * (1 + tax_rate)


if __name__ == "__main__":
    print(total_price([400, 700, 250], 0.18))
    assert round(total_price([100, 200], 0.10), 2) == 330.0
    print("test passed")
