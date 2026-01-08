# Project Structure

MyToy/
├── MODULE.bazel      # Bzlmod configuration with LLVM/MLIR dependencies
├── extensions.bzl    # Module extension to download LLVM from git
├── .bazelrc          # Bazel settings (C++17, debug mode)
├── BUILD             # Root build file
├── requirements.txt  # Python dependencies (lit for testing)
└── .gitignore        # Ignores bazel-* directories

lib/
├── BUILD                        
└── Dialect/
    └── MyToy/
        ├── MyToyDialect.td      # Dialect definition
        ├── MyToyDialect.h       # Dialect header
        ├── MyToyDialect.cpp     # Dialect implementation
        └── BUILD                # Bazel build rules

