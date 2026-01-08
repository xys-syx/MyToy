import os
from pathlib import Path
from lit.formats import ShTest

config.name = "MyToy"
config.test_format = ShTest()
config.suffixes = [".mlir"]
config.test_source_root = os.path.dirname(__file__)

# Tool substitutions - update path when my_toy_opt is built
config.substitutions.append(("%my_toy_opt", "my_toy_opt"))
config.substitutions.append(("%FileCheck", "FileCheck"))
