m_set, n_set = input().split()
m = int(m_set) # num of dictionary entries
n = int(n_set) # num of job descriptions

table = {}

for i in range(m):
    word, value_str = input().split()
    table[word] = int(value_str)

# print(table) # test
for i in range(n):
    total_value = 0
    word_list = []
    while True:
        job_description = input()
        if job_description == '.':
            break
        else:
            # word_list.append(job_description.split()) => [['apple', 'banana'], ['dog', 'cat']]
            # word_list.extend(job_description.split()) => ['apple', 'banana', 'dog', 'cat']
            for word in job_description.split():
                if word in table:
                    total_value += table[word]
    # for word in word_list:
    #     if word in table:
    #         total_value += table[word]
    print(total_value)

