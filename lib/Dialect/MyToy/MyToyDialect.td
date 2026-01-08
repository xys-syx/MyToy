#ifndef MYTOY_DIALECT_H
#define MYTOY_DIALECT_H

include "mlir/IR/OpBase.td"

def MyToy_Dialect : Dialect {
    let name = "mytoy";
    let summary = "MyToy dialect for learning MLIR";
    let cppNamespace = "::mlir::mytoy";
}

#endif // MYTOY_DIALECT_TD