load("@rules_cc//cc:cc_library.bzl", "cc_library")

cc_library(
    name = "header_layout",
    srcs = ["header_layout.cpp"],
    hdrs = ["header_layout.h"],
    visibility = ["//elf-parser/parser:__pkg__"],
)

cc_library(
    name = "elf_header",
    hdrs = ["header.h"],
    deps = ["//elf-parser/common:types"],
    visibility = ["//elf-parser/parser:__pkg__"],
    )
