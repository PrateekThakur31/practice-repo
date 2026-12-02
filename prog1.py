# Initial variables
correct_pin = '1234'
balance = float(input("Enter initial account balance: "))
card_number = input("Enter 12-digit card number: ")

# PIN verification loop (max 3 attempts)
logged_in = False
for attempt in range(1, 4):
    pin = input("Enter PIN: ")

    if pin == "":
        continue                      # empty input: skip this attempt
    if pin == correct_pin:
        print("Login Successful!")
        logged_in = True
        break
    else:
        print(f"Wrong PIN. Attempt {attempt} of 3.")

if not logged_in:
    print("Card Blocked!")
else:
    # Withdrawal
    amount = float(input("Enter withdrawal amount: "))

    if amount > 0 and amount <= balance:
        balance -= amount
        print(f"Withdrawn: {amount} | New Balance: {balance}")
    else:
        print("Invalid amount or insufficient balance.")

    # Receipt (mask the first 8 digits, show the last 4)
    print("Receipt for Card: XXXX-XXXX-" + card_number[-4:])