<p align="center"><img src="assets/banner.svg" alt="OpenCV Learning" width="100%"></p>

# OpenCV Learning

**Chapter-by-chapter OpenCV exercises in C++ — images, video, webcam, and core image processing.**

![C++](https://img.shields.io/badge/C%2B%2B-informational?style=flat-square) ![OpenCV](https://img.shields.io/badge/OpenCV-informational?style=flat-square) ![Visual Studio](https://img.shields.io/badge/Visual_Studio-informational?style=flat-square)

## Overview

A learning repository following an OpenCV course in C++: eight chapter files covering image/video/webcam capture and progressively more image-processing operations, with sample resources included. Kept honest and simple — this is practice code, organized so each chapter can be read and run on its own.

## Features

- **Chapter 1** — reading images, playing video, live webcam feed with horizontal flip.
- **Chapters 2–8** — follow-on course exercises in `opencvcourse/src/` (each chapter is a self-contained `.cpp` with earlier variants kept as commented code for reference).
- Sample media in `opencvcourse/src/Resources/`.

## Demo preview

![Demo preview](assets/demo.svg)

*Animated preview illustrating the project's visuals (not a screen capture). Replace with a real capture when available.*

## Tech stack

- C++
- OpenCV
- Visual Studio

## Build & run

Open `opencvcourse.slnx` in Visual Studio with OpenCV installed and linked (headers/libs under `dependencies/`), pick a chapter file as the active `main`, and run. A webcam is needed for the capture exercises.

## Project structure

```text
opencvcourse/src/   chapter1.cpp … chapter8.cpp, Resources/
dependencies/       OpenCV dependency layout
```

## Status

Learning/exercise repository — updated as the course progresses. Animated demo preview is an illustrative preview.

---

Built by [Usman Javed](https://github.com/UsmanJ-Graphics) · Graphics programmer & systems developer
