# cpp-module-expo-example

This is a repro to show broken C++ module when using [`react-native.config.js`](./example/react-native.config.js) in the example app.

```sh
yarn
yarn bob build --target codegen
yarn example start
yarn example android
yarn example ios
```

On iOS, the files are generated under `ios/generated`:

```sh
ios/generated
└── ReactCodegen
    ├── CppModuleExpoExampleSpec
    │   ├── CppModuleExpoExampleSpec-generated.mm
    │   └── CppModuleExpoExampleSpec.h
    └── CppModuleExpoExampleSpecJSI.h
```

The app builds and runs successfully, and you can see "Result: 21" on the screen.

On Android, the build succeeds, but we get a runtime error:

```txt
[runtime not ready]: Invariant Violation: TurboModuleRegistry.getEnforcing(...): 'CppModuleExpoExample' could not be found. Verify that a module by this name is registered in the native binary.
```

Android files are also generated under `android/generated`:

```sh
android/generated
├── java
│   └── com
│       └── cppmoduleexpoexample
│           └── NativeCppModuleExpoExampleSpec.java
└── jni
    ├── CMakeLists.txt
    ├── CppModuleExpoExampleSpec-generated.cpp
    ├── CppModuleExpoExampleSpec.h
    └── react
        └── renderer
            └── components
                └── CppModuleExpoExampleSpec
                    └── CppModuleExpoExampleSpecJSI.h
```

To generate a similar module with bare react-native, run:

```sh
npx create-react-native-library@latest cpp-module-vanilla-example --slug cpp-module-vanilla-example --description "Pure C++ turbo module with Expo example app" --type turbo-module --languages cpp --example vanilla --tools= --yes
```

Then run the same commands to build and run the example app on Android and iOS, and it should work without errors.
