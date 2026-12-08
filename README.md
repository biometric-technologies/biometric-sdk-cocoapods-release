![](.github/readme/banner.svg)

# BiometricSdk CocoaPods release

The iOS binary of the [Iriscan Biometric SDK](https://github.com/biometric-technologies/biometric-sdk), packaged for CocoaPods. CocoaPods is the dependency manager most iOS projects use: you list the libraries you need in a `Podfile`, run `pod install`, and they are downloaded and linked into your Xcode workspace. This repository holds the `BiometricSdk.podspec` and the prebuilt `BiometricSdk.xcframework` that the pod points to. You do not normally clone it; you add one line to your Podfile that points at a tag here.

## What it does

- Publishes the SDK as the `BiometricSdk` pod, for iOS 13.0 and newer. Each version is a tag in this repository; the latest is shown on the [tags page](https://github.com/biometric-technologies/biometric-sdk-cocoapods-release/tags).
- Ships the SDK as an XCFramework with two slices: `ios-arm64` for devices and `ios-arm64_x86_64-simulator` for the simulator on Intel and Apple Silicon Macs.
- Declares the one runtime dependency, `TensorFlowLiteObjC` 2.12.0, so CocoaPods installs it for you.
- Links the C++ standard library (`spec.libraries = 'c++'`), which the framework needs at link time.

## How to use it

In your `Podfile`:

```ruby
platform :ios, '13.0'

target 'YourApp' do
  pod 'BiometricSdk',
    :git => 'https://github.com/biometric-technologies/biometric-sdk-cocoapods-release.git',
    :tag => '0.7.0'
end
```

Replace `0.7.0` with the version you need. The pod is taken from this repository by tag, not from the CocoaPods trunk: the trunk became read-only on 2 December 2026 and accepts no new versions, so 0.7.0 and later exist only here. Versions up to 0.6.0 are still on the trunk, and `pod 'BiometricSdk', '0.6.0'` keeps working for projects that pin them.

Then run `pod install` and open the generated `.xcworkspace`. In Swift, `import BiometricSdk` gives you `BiometricSdkFactory` and the configuration builders; the API is documented at [docs.iriscan.com/sdk](https://docs.iriscan.com/sdk), and [biometric-sdk-ios-example](https://github.com/biometric-technologies/biometric-sdk-ios-example) is a working app.

## How a release is published

The podspec's `source` points at this repository's git URL with the version as the tag, and `vendored_frameworks` points at `BiometricSdk.xcframework` in the repository root. A release of [biometric-sdk](https://github.com/biometric-technologies/biometric-sdk) builds the XCFramework, commits it here together with a podspec whose `version` matches, and tags the commit with that version number; this is done by the SDK's release workflow, not by hand. Every version from 0.3.4 on is a tag in this repository.

## Related repositories

- [biometric-sdk](https://github.com/biometric-technologies/biometric-sdk): the SDK source (Kotlin Multiplatform: Android, iOS, JVM).
- [biometric-sdk-ios-example](https://github.com/biometric-technologies/biometric-sdk-ios-example): SwiftUI app that uses this pod.
- [biometric-sdk-react-native](https://github.com/biometric-technologies/biometric-sdk-react-native): React Native wrapper whose podspec depends on `BiometricSdk`.
- [docs](https://github.com/biometric-technologies/docs): source of the developer documentation at docs.iriscan.com.

## License

License: not yet specified in this repository (there is no LICENSE file). The podspec declares the framework as GPL-3.0, the same license as the SDK source. A commercial license for closed-source products is available: https://www.iriscan.com/commercial-license.

## Contact

info@iriscan.com, https://www.iriscan.com
