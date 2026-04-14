#include "CppModuleExpoExampleImpl.h"

namespace facebook::react {

CppModuleExpoExampleImpl::CppModuleExpoExampleImpl(
  std::shared_ptr<CallInvoker> jsInvoker
)
  : NativeCppModuleExpoExampleCxxSpec(std::move(jsInvoker)) {}

double CppModuleExpoExampleImpl::multiply(
  jsi::Runtime& rt,
  double a,
  double b
) {
  return a * b;
}

}
