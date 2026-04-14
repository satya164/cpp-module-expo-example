#pragma once

#include <CppModuleExpoExampleSpecJSI.h>

#include <memory>

namespace facebook::react {

class CppModuleExpoExampleImpl
  : public NativeCppModuleExpoExampleCxxSpec<CppModuleExpoExampleImpl> {
public:
  CppModuleExpoExampleImpl(std::shared_ptr<CallInvoker> jsInvoker);

  double multiply(jsi::Runtime& rt, double a, double b);
};

}
