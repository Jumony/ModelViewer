# ModelViewer
Welcome to my basic ModelViewer! This is a basic modelViewer that I wrote after completing the introductory OpenGL chapters from [LearnOpenGL](https://learnopengl.com/). This is quite a limited model viewer but it shows off the skills I was able to learn. There are definitely things I could've added to this implementation such as different kinds of light sources but I think my time would be better spent just progressing through the chapters and learning more (I already know how point lights, directional lights, etc. work. I would just rather continue with the book). You may have some trouble compiling this but I also don't want to spend too much time trying to make this cross-compatible. I've left some troubleshooting tips below.

![Backpack Model](./images/image.png "Backpack.obj model loaded into the program")

## Requirements
- Windows 10/11 (64-bit)
- A GPU and drivers supporting OpenGL 3.3 or newer
- [MSYS2](https://www.msys2.org/), using the **MINGW64** shell, with `make` and `clang`

GLFW, Assimp, glad, GLM, stb and Dear ImGui are already included in this repository. The bundled GLFW and Assimp binaries were built for MinGW-w64 (MSYS2 MINGW64), so other toolchains such as MSVC are not supported.

## Setup and build
1. Install MSYS2 from https://www.msys2.org/ and open the **MSYS2 MINGW64** shell (not UCRT64 or CLANG64).
2. Install the tools:
   ```
   pacman -S --needed make mingw-w64-x86_64-toolchain mingw-w64-x86_64-clang
   ```
3. Clone and build:
   ```
   git clone <repo-url>
   cd <repo>
   make -j8
   ```
4. Run it from the repository root:
   ```
   ./ModelViewer.exe <path_to_obj_model>
   ```

Run the program from the shell, from the repository root. Double-clicking the exe in Explorer may fail with a missing DLL error.

## Troubleshooting
- **`make: command not found`** or **`clang++: command not found`**: you're in the wrong shell. Open "MSYS2 MINGW64", not "MSYS2 MSYS".
- **Linker errors mentioning `std::` symbols**: the toolchain doesn't match the bundled libraries. Use the MINGW64 environment.
- **Black window or shader errors**: run from the repository root so shaders and models are found.

## Limitations
- Can only view a single model
- Only has a single point light

## Possible Improvements:
- Multiple light sources
- Multiple models
- GUI to load models (instead of from the terminal)
- Various kinds of light (Spotlight, Directional Light, Flashlight, etc.)
- Panini Projection