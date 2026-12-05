def calculate_bill(units, rate=5):
    return units * rate


def loyalty_points(months):
    if months == 0:
        return 0
    return 10 + loyalty_points(months - 1)


# User inputs
units_list = list(map(int, input("Enter electricity units for each house (space-separated): ").split()))
months = int(input("Enter number of active subscription months: "))

# List comprehensions
high_usage = [u for u in units_list if u >= 300]
all_bills = [calculate_bill(u) for u in units_list]

# Output
print("High usage units:", high_usage)
print("All bills:", all_bills)
print("Total loyalty points:", loyalty_points(months))
