age = input("Enter your age:")

print(age)
new_age= int(age)+1
print(new_age)

print(float(age))

a= float(input("Enter 1st No:"))
b= float(input("Enter 2nd No:"))
op= input("Enter operator(+,-,*,/,**):")

if op=='+':
    print(a+b)
elif op=='-':
    print(a-b)
elif op=='*':
    print(a*b)
elif op=='/':
    print(a/b)
elif op=='**':
    print(a**b)
else:
    print("Invalid Operation")