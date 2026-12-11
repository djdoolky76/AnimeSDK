#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PunctualLightData_TypeDefinitionIndex = 47450;

	struct alignas(4) PunctualLightData
	{
		::UnityEngine::Vector3 wsPos; // 0x10
		::System::Single radius; // 0x1C
		::UnityEngine::Vector4 color; // 0x20
		::UnityEngine::Vector4 attenuation; // 0x30
		::UnityEngine::Vector3 spotDirection; // 0x40
		::System::Int32 flags; // 0x4C
		::UnityEngine::Vector4 occlusionProbeInfo; // 0x50
		::System::UInt32 layerMask; // 0x60
	};
}
