load("@rules_cc//cc:cc_library.bzl", "cc_library")
load("@rules_cc//cc:cc_test.bzl", "cc_test")

cc_library(
    name = "header_layout",
    srcs = ["header_layout.cpp"],
    hdrs = ["header_layout.h"],
    visibility = ["//elf-parser/parser:__pkg__"],
)

cc_test(
    name = "header_layout_test",
    srcs = ["header_layout_test.cpp"],
    data = ["//data:hello_elf"],
    deps = [":header_layout",
            "@googletest//:gtest",
            "@googletest//:gtest_main",],
)

cc_library(
    name = "elf_header",
    hdrs = ["header.h"],
    deps = ["//elf-parser/common:types"],
    visibility = ["//elf-parser/parser:__pkg__"],
    )
