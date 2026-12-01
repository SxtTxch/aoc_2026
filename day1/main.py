input_file = "./input"
hash_map = {}
res_part1 = 1 
res_part2 = 1 
with open(input_file, "r") as file:
    file = list(map(int, [line.rstrip("\n") for line in file if line.rstrip("\n") != ""])) 
    for x in file:
        if x not in hash_map:
            hash_map[x] = 1;
        else:
            hash_map[x] += 1;
    top3 = sorted(hash_map.items(), key=lambda item: item[1], reverse=True)[:3]
    lasttop3 = sorted(hash_map.items(), key=lambda item: item[1])[:3]
    for x in top3:
        res_part1 *= x[0]
    for x in lasttop3:
        res_part2 *= x[0]

    print(res_part1, res_part2)
