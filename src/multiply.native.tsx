import CppModuleExpoExample from './NativeCppModuleExpoExample';

export function multiply(a: number, b: number): number {
  return CppModuleExpoExample.multiply(a, b);
}
