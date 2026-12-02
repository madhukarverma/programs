L = float(input("Enter floor length (m): "))
B = float(input("Enter floor breadth (m): "))
S = float(input("Enter tile side (m): "))
C = float(input("Enter cost of one tile: "))

if S <= 0:
    print("Invalid tile size")
else:
    floor_area = L * B
    tile_area = S * S
    ratio = floor_area / tile_area
    tiles = int(ratio)
    if ratio > tiles:
        tiles += 1
    cost = tiles * C
    print(f"Number of tiles = {tiles}")
    print(f"Total cost = {cost:.2f}")