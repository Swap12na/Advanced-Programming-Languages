def make_multiplier(factor):
    def multiply(x):
        return x * factor
    return multiply

times3 = make_multiplier(3)
print("3 * 5 =", times3(5))   # closure captures factor = 3

# Dynamic typing: same function works with strings
print(times3("hi "))          # repeats string
