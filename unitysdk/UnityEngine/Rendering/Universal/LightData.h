#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightData_TypeDefinitionIndex = 47627;

	struct alignas(8) LightData
	{
		::System::Int32 mainLightIndex; // 0x10
		::System::Int32 additionalLightsCount; // 0x14
		::System::Int32 maxPerObjectAdditionalLightsCount; // 0x18
		::System::Byte _padding0[0x4];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight> visibleLights; // 0x20
		::System::Byte _padding1[0x8];
		::System::Boolean shadeAdditionalLightsPerVertex; // 0x30
		::System::Boolean supportsMixedLighting; // 0x31
		::System::Boolean reflectionProbeBoxProjection; // 0x32
		::System::Boolean reflectionProbeBlending; // 0x33
		::System::Boolean supportsLightLayers; // 0x34
		::System::Boolean supportsAdditionalLights; // 0x35
	};
}
