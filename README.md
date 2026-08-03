# Raylib-CPP-Starter-Template-for-VSCODE-V2
Raylib C++ Starter Template for Visual Studio Code on Windows.
This demo project contains a bouncing ball raylib example program.
It works with raylib version 5.0. Tested on both Windows 10 and Windows 11.

# How to use this template
1. Double click on the main.code-workspace file. This will open the template in VS Code.
2. From the Explorer Window of VS Code navigate to the src folder and double click on the main.cpp file.
3. Press F5 on the keyboard to compile and run the program.

# Building with Bazel
This project supports building with Bazel for cross-platform compatibility.

## Prerequisites
- Install Bazel: Follow the instructions at https://bazel.build/install
- Ensure you have the necessary build tools (e.g., on macOS, Xcode command line tools)

## Build Commands
- To build in debug mode: `bazel build //:raylib_game`
- To run the game: `bazel run //:raylib_game`

## Modifying the Bazel Build
The Bazel build is configured in the following files:
- `BUILD.bazel`: Defines the main binary target `raylib_game`, including source files, dependencies, and compiler options.
- `WORKSPACE`: Sets up external dependencies like Raylib and platforms.
- `raylib.BUILD`: Custom build file for the Raylib library.
- `MODULE.bazel`: For Bzlmod dependency management (currently minimal).

To modify the build:
1. **Add source files**: Update the `srcs` glob in `BUILD.bazel` or add specific files.
2. **Add dependencies**: Add new `deps` to the `cc_binary` rule.
3. **Change compiler flags**: Modify `copts` for compilation options or `linkopts` for linking.
4. **Platform-specific settings**: Use `select()` for conditional options based on OS or CPU.
5. **External deps**: Add new `http_archive` rules in `WORKSPACE` for additional libraries.

After modifications, rebuild with `bazel build //:raylib_game`.

# What's changed
The template now uses folders for better organizion of the files. So, all the source code now lives in the src folder.

# Video Tutorial

<p align="center">
  <img src="preview.jpg" alt="" width="800">
</p>

<p align="center">
🎥 <a href="https://www.youtube.com/watch?v=PaAcVk5jUd8">Video Tutorial on YouTube</a>
</p>

<br>
<br>
<p align="center">
| 📺 <a href="https://www.youtube.com/channel/UC3ivOTE5EgpmF2DHLBmWIWg">My YouTube Channel</a>
| 🌍 <a href="http://www.programmingwithnick.com">My Website</a> | <br>
</p>
