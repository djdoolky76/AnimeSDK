#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SSRSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14EF7D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SSRSETTINGS_GETTRACESTRIDESCALEDBYRESOLUTION_OFFSET UNITYSDK_OFFSET(0x14EF7DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SSRSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF7EF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_SSRSettings_TypeDefinitionIndex = 48374;

	class ScreenSpaceReflectionFeature_SSRSettings : public ::System::Object
	{
	public:
		::System::Boolean enableSSR; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 maxTraceSteps; // 0x14
		::System::Single thickness; // 0x18
		::System::Int32 traceStride; // 0x1C
		::System::Single maximumMarchDistance; // 0x20
		::System::Single distanceFade; // 0x24
		::System::Single vignette; // 0x28
		::System::Byte _padding1[0x4];
		::UnityEngine::Texture2D* blueNoise256; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SSRSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SSRSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetTraceStrideScaledByResolution(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SSRSETTINGS_GETTRACESTRIDESCALEDBYRESOLUTION_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
		}
	};
}
