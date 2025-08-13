final_output = 0
prime =[]

def gen_prime(limit):
    global prime
    is_prime = [True] * (limit +1) # 0~limit
    is_prime[0] = is_prime[1] = False # 0 and 1 are not prime
    for p in range(2, int(limit**(0.5)) + 1):
        if is_prime[p]:
            for multiple in range(p * p, limit + 1, p):
                is_prime[multiple] = False
    prime = [n for n, valid in enumerate(is_prime) if valid]

def locate(target): 
    if target > prime[-1]:
        return len(prime) - 1
    for i in range(len(prime)):
        if target > prime[i]:
            continue
        elif target <= prime[i]:
            return i-1


def find_consecutive_sum_backward(index, target):
    global final_output

    for i in range(index, -1, -1):
        # print("i: ",prime[i]) # test
        # tmp_list=[] # test
        tmp = target
        for j in range(i, -1, -1):
            # print("j: ", prime[j]) # test
            tmp -= prime[j]
            # tmp_list.append(prime[j]) # test
            if tmp == 0:
                final_output += 1
                # print(*tmp_list) # test
            elif tmp < 0:
                break
            else:
                continue
       
# def find_consecutive_sum_forward(index, target):
#     global final_output

#     for i in range(0, index, 1):
#         # tmp_list=[] # test
#         tmp = target
#         for j in range(i, index , 1):
#             tmp -= prime[j]
#             # tmp_list.append(prime[j]) # test
#             if tmp == 0:
#                 final_output += 1
#                 # print(*tmp_list) # test
#                 break
#             elif tmp < 0:
#                 break
#             else:
#                 continue

gen_prime(10000)
while True: 
    final_output = 0
    target = int(input())
    if target == 0:
        break
    # elif target in prime:
    #     final_output = 1  #not only one , 41 = 2+3+5+7+11+13, 11+13+17, 41
    else:
        index = locate(target)
        find_consecutive_sum_backward(index, target)
        # find_consecutive_sum_forward(index, target) # no need to check two times
        if target in prime:
            final_output += 1
    print(final_output)

       

# sum of prime list
# sum = 0
# for i in range(len(prime)):
#     sum += prime[i]
# print(*prime)
# print("Sum: ", sum)