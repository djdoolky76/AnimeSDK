#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenSpaceAmbientOcclusionSettings_AOMethodOptions.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenSpaceAmbientOcclusionSettings_AOSampleOption.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenSpaceAmbientOcclusionSettings_BlurQualityOptions.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenSpaceAmbientOcclusionSettings_DepthSource.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenSpaceAmbientOcclusionSettings_NormalQuality.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSIONSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14F0FFE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceAmbientOcclusionSettings_TypeDefinitionIndex = 48445;

	class ScreenSpaceAmbientOcclusionSettings : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings_AOMethodOptions AOMethod; // 0x10
		::System::Boolean Downsample; // 0x14
		::System::Boolean AfterOpaque; // 0x15
		::System::Byte _padding0[0x2];
		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings_DepthSource Source; // 0x18
		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings_NormalQuality NormalSamples; // 0x1C
		::System::Single Intensity; // 0x20
		::System::Single DirectLightingStrength; // 0x24
		::System::Single Radius; // 0x28
		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings_AOSampleOption Samples; // 0x2C
		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings_BlurQualityOptions BlurQuality; // 0x30
		::System::Single Falloff; // 0x34
		::System::Int32 SampleCount; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSIONSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
