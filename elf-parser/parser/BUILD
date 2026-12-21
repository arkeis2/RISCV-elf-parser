load("@rules_cc//cc:cc_binary.bzl", "cc_binary")
load("@rules_cc//cc:cc_library.bzl", "cc_library")
load("@rules_cc//cc:cc_test.bzl", "cc_test")

cc_binary(
    name = "header_reader",
    srcs = ["header_reader.cpp"],
    deps = ["//elf-parser/elf:header_layout"],
)
