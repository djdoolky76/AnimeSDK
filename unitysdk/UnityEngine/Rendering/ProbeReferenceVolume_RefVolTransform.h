#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_RefVolTransform_TypeDefinitionIndex = 54236;

	struct alignas(4) ProbeReferenceVolume_RefVolTransform
	{
		::UnityEngine::Vector3 posWS; // 0x10
		::UnityEngine::Quaternion rot; // 0x1C
		::System::Single scale; // 0x2C
	};
}
