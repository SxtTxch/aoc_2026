with open("./input", "r") as file:
    map = ["".join(line.split()) for line in file.readlines()]
    length = len(map)
    squares = 0
    for i in range(len(map)):
        for j in range(len(map[i])):
            current_element = map[i][j]
            if current_element == "#":
                k = 1
                max_k = min(length-i-1, length-j-1)
                while (k < max_k):
                    if map[i+k][j] == "#" and map[i][j+k] == "#" and map[i+k][j+k] == "#":
                        squares += 1
                    k+=1
    print(squares)
                
