package(
    default_visibility = ["//visibility:public"],
)


cc_binary(
    name = "mytoy-opt",
    srcs = ["mytoy-opt.cpp"],
    deps = [
        "//lib/Dialect/MyToy:MyToy",
        "@llvm-project//mlir:MlirOptLib",
        "@llvm-project//mlir:IR",
    ],
)