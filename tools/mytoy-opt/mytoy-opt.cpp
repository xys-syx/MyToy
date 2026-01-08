#include "mlir/IR/MLIRContext.h"
#include "mlir/Tools/mlir-opt/MlirOptMain.h"
#include "lib/Dialect/MyToy/MyToyDialect.h"

int main(int argc, char **argv) {
  mlir::DialectRegistry registry;
  registry.insert<mlir::mytoy::MyToyDialect>();
  return mlir::asMainReturnCode(mlir::MlirOptMain(
      argc, argv, "MyToy optimizer driver\n", registry));
}