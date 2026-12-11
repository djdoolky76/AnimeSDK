#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine
{
	inline static constexpr unsigned int SphereLandSettings_TypeDefinitionIndex = 52782;

	struct alignas(4) SphereLandSettings
	{
		::System::Boolean bSphereOn; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single sphRadius; // 0x14
		::UnityEngine::Vector3 sphCenter; // 0x18
	};
}
