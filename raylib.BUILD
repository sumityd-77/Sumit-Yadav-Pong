cc_library(
    name = "raylib",
    srcs = glob(["src/*.c"]),
    hdrs = glob(
        [
            "src/*.h",
            "src/external/**",
            "src/platforms/*.c",
        ],
        exclude = ["src/external/dirent.h"],
    ),
    includes = [
        "src",
        "src/external",
        "src/platforms",
        "src/external/glfw/src",
        "src/external/glfw/include",
    ],
    defines = ["PLATFORM_DESKTOP"],
    copts = select({
        "@platforms//cpu:arm64": [
            "-DPLATFORM_DESKTOP",
            "-Wno-deprecated-declarations",
            "-Wno-macro-redefined",
            "-x objective-c",
        ],
        "@platforms//cpu:x86_64": [
            "-DPLATFORM_DESKTOP",
            "-Wno-deprecated-declarations",
            "-Wno-macro-redefined",
            "-x objective-c",
        ],
        "//conditions:default": [
            "-DPLATFORM_DESKTOP",
            "-Wno-deprecated-declarations",
            "-Wno-macro-redefined",
            "-x objective-c",
        ],
    }),
    linkopts = select({
        "@platforms//os:macos": [
            "-framework OpenGL",
            "-framework Cocoa",
            "-framework IOKit",
            "-framework CoreVideo",
            "-framework Foundation",
        ],
        "//conditions:default": [],
    }),
    visibility = ["//visibility:public"],
)

