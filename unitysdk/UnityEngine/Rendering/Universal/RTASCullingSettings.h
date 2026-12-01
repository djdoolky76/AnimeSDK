#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_RTASCULLINGSETTINGS_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1E4FD220)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RTASCullingSettings_TypeDefinitionIndex = 27320;

	struct alignas(4) RTASCullingSettings
	{
		::System::Boolean distanceCullingEnable; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single distanceCullingDistance; // 0x14
		::System::Single distanceCullingDynamicGeometryDistance; // 0x18
		::System::Single distanceCullingCullOutScale; // 0x1C
		::System::Single distanceCullingCullInScale; // 0x20

		/*
		static ::UnityEngine::Rendering::Universal::RTASCullingSettings Default()
		{
			return ((::UnityEngine::Rendering::Universal::RTASCullingSettings(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTASCULLINGSETTINGS_DEFAULT_OFFSET))();
		}
		*/
	};
}
