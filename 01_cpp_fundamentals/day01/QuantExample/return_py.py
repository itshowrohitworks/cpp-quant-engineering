from unittest import result


prices = [100, 105, 103, 110, 115]

returns = []

for i in range(1,len(prices)):
    result = (prices[i] - prices[i - 1]) / prices[i - 1]
    returns.append(result)

print(returns)