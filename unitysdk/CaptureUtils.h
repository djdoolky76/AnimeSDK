#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }

#define CAPTUREUTILS_GPUPROFILERBEGINCAPTURE_OFFSET UNITYSDK_OFFSET(0x14DB1C10)
#define CAPTUREUTILS_GPUPROFILERCAPTURECOROUTINE_OFFSET UNITYSDK_OFFSET(0x14DB1C60)
#define CAPTUREUTILS_GPUPROFILERENDCAPTURE_OFFSET UNITYSDK_OFFSET(0x14DB1CB0)
#define CAPTUREUTILS_STARTGPUPROFILERCAPTURECOROUTINE_OFFSET UNITYSDK_OFFSET(0x14DB1D00)
#define CAPTUREUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DB1C00)

inline static constexpr unsigned int CaptureUtils_TypeDefinitionIndex = 47634;

class CaptureUtils : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet__hasStartedCapture()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CaptureUtils_TypeDefinitionIndex)->GetStaticField(0xB3C0, 1);
	}
	static ::System::Boolean* StaticGet_enabled()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CaptureUtils_TypeDefinitionIndex)->GetStaticField(0xB3C1, 1);
	}
	static ::System::Int32* StaticGet_captureFrames()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CaptureUtils_TypeDefinitionIndex)->GetStaticField(0xB3C4, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAPTUREUTILS__CCTOR_OFFSET))();
	}

	static ::System::Void GPUProfilerBeginCapture()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAPTUREUTILS_GPUPROFILERBEGINCAPTURE_OFFSET))();
	}

	static ::System::Collections::IEnumerator* GPUProfilerCaptureCoroutine(::System::Int32 AD64016306B953F5)
	{
		return ((::System::Collections::IEnumerator*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CAPTUREUTILS_GPUPROFILERCAPTURECOROUTINE_OFFSET))(AD64016306B953F5);
	}

	static ::System::Void GPUProfilerEndCapture()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAPTUREUTILS_GPUPROFILERENDCAPTURE_OFFSET))();
	}

	static ::System::Void StartGPUProfilerCaptureCoroutine(::System::Int32 AD64016306B953F5)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CAPTUREUTILS_STARTGPUPROFILERCAPTURECOROUTINE_OFFSET))(AD64016306B953F5);
	}
};
