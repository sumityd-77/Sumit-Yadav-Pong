workspace(name = "raylib_cpp_starter")

load("@bazel_tools//tools/build_defs/repo:http.bzl", "http_archive")

# Platforms (required for select() conditions)
http_archive(
    name = "platforms",
    urls = [
        "https://mirror.bazel.build/github.com/bazelbuild/platforms/releases/download/0.0.10/platforms-0.0.10.tar.gz",
        "https://github.com/bazelbuild/platforms/releases/download/0.0.10/platforms-0.0.10.tar.gz",
    ],
    sha256 = "218efe8ee736d26a3572663b374a253c012b716d8af0c07e842e82f238a0a7ee",
)

# Raylib
http_archive(
    name = "raylib",
    urls = ["https://github.com/raysan5/raylib/archive/refs/tags/5.0.tar.gz"],
    strip_prefix = "raylib-5.0",
    sha256 = "98f049b9ea2a9c40a14e4e543eeea1a7ec3090ebdcd329c4ca2cf98bc9793482",
    build_file = "@//:raylib.BUILD",
)
