*This project has been created as part of the 42 curriculum by vapoghos, nharutyu.*

# cub3D

## 🕹️ Description
cub3D is a simple 3D raycasting engine inspired by **Wolfenstein 3D**, considered the first FPS game.  
It parses `.cub` configuration files, renders walls and textures, and allows player movement and rotation inside a maze.  
The project aims to teach **ray-casting principles** and working with **MiniLibX** graphics library.

---

## 📌 Project goals
- Understand ray-casting principles
- Work with MiniLibX
- Parse `.cub` configuration files
- Render textures and walls
- Handle player movement and rotation

---

## 🛠️ Technologies
- Language: **C**
- Graphics library: **MiniLibX**
- Platform: **Linux / macOS**

---

## 📁 Project structure
cub3D/
├── src/
├── include/
├── maps/
├── mlx/
├── Makefile
└── README.md

---

## 🚀 Instructions
1. Ensure you have **MiniLibX** installed on your system.
2. Build the project:
```bash
make
3. Run the project with an example map:
./cub3D maps/example.cub

## 📚 Resources

MiniLibX documentation: https://harm-smits.github.io/42docs/libs/minilibx/
Raycasting tutorials and articles: various online references
AI usage: ChatGPT was used to help with debugging memory leaks, parsing logic, and understanding raycasting concepts.
