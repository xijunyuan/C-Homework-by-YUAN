import numpy as np
import matplotlib.pyplot as plt
import matplotlib.animation as animation
from matplotlib.colors import ListedColormap

class GameOfLife:
    def __init__(self, size=50):
        self.size = size
        self.grid = np.random.choice([0, 1], size=(size, size), p=[0.5, 0.5])
        self.fig, self.ax = plt.subplots()
        self.cmap = ListedColormap(['white', 'black'])
    def count_neighbors(self, x, y):
        neighbors = 0
        for i in range(-1, 2):
            for j in range(-1, 2):
                if i == 0 and j == 0:
                    continue
                nx = (x + i) % self.size
                ny = (y + j) % self.size
                neighbors += self.grid[nx, ny]
        return neighbors
    def update(self, frame):
        new_grid = self.grid.copy()
        
        for i in range(self.size):
            for j in range(self.size):
                neighbors = self.count_neighbors(i, j)
                if self.grid[i, j] == 1:
                    if neighbors < 2 or neighbors > 3:
                        new_grid[i, j] = 0 
                else:
                    if neighbors == 3:
                        new_grid[i, j] = 1
        self.grid = new_grid
        self.ax.clear()
        self.ax.imshow(self.grid, cmap=self.cmap)
        self.ax.set_title(f"Conway's Game of Life--- the {frame} Generation")
        self.ax.set_xticks([])
        self.ax.set_yticks([])
        
        return [self.ax.images[0]]
    
    def run_simulation(self, generations=100, interval=200):
        ani = animation.FuncAnimation(
            self.fig, self.update, frames=generations, 
            interval=interval, blit=False, repeat=True
        )
        plt.show()

if __name__ == "__main__":
    game = GameOfLife(size=50)
    game.run_simulation(generations=100, interval=200)