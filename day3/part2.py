with open("./input", "r") as file:
    map = {(x,y) for y, row in enumerate(file) for x, ch in enumerate(row) if ch == "#"}
    count = 0

    for x1, y1 in map:
        for x2, y2 in map:
            if (x1, y1) == (x2, y2):
                continue
            dx, dy = x2 - x1, y2 - y1
            if (x2 - dy, y2+dx) in map and (x1-dy, y1+dx) in map:
                count += 1
    print(count // 4)
