load("@llvm-project//llvm:lit_test.bzl", "lit_test")

[
    lit_test(
        name = "%s.test" % src,
        timeout = "short",
        srcs = [src],
        data = [
            # Add your tool binary here, e.g.:
            # "//lib:my_toy_opt",
            "lit.cfg.py",
            "@llvm-project//llvm:FileCheck",
            "@llvm-project//llvm:count",
            "@llvm-project//llvm:not",
        ],
    )
    for src in glob(
        [
            "**/*.mlir",
        ],
    )
]