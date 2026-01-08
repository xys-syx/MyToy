load("@llvm-project//mlir:tblgen.bzl", "gentbl_cc_library", "td_library")

package(default_visibility = ["//visibility:public"])

td_library(
    name = "td_files",
    srcs = ["MyToyDialect.td"],
    deps = ["@llvm-project//mlir:OpBaseTdFiles"],
)

gentbl_cc_library(
    name = "dialect_inc_gen",
    tbl_outs = [
        (["-gen-dialect-decls"], "MyToyDialect.h.inc"),
        (["-gen-dialect-defs"], "MyToyDialect.cpp.inc"),
    ],
    tblgen = "@llvm-project//mlir:mlir-tblgen",
    td_file = "MyToyDialect.td",
    deps = [":td_files"],
)

cc_library(
    name = "MyToy",
    srcs = ["MyToyDialect.cpp"],
    hdrs = ["MyToyDialect.h"],
    deps = [
        ":dialect_inc_gen",
        "@llvm-project//mlir:IR",
    ],
)
