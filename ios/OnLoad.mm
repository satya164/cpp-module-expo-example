#import <Foundation/Foundation.h>
#import "CppModuleExpoExampleImpl.h"
#import <ReactCommon/CxxTurboModuleUtils.h>

@interface CppModuleExpoExampleOnLoad : NSObject
@end

@implementation CppModuleExpoExampleOnLoad

using namespace facebook::react;

+ (void)load
{
  registerCxxModuleToGlobalModuleMap(
    std::string(CppModuleExpoExampleImpl::kModuleName),
    [](std::shared_ptr<CallInvoker> jsInvoker) {
      return std::make_shared<CppModuleExpoExampleImpl>(jsInvoker);
    }
  );
}

@end
