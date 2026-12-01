#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUElement_TypeDefinitionIndex = 100048;

	struct alignas(4) GeometryGPUElement
	{
		::UnityEngine::Vector3 position; // 0x10
		::System::Single coeff; // 0x1C
		::UnityEngine::Quaternion rotation; // 0x20
		::UnityEngine::Vector3 scale; // 0x30
		::System::Int32 asset; // 0x3C
		::UnityEngine::Vector3 normal; // 0x40
		::System::UInt32 flags; // 0x4C
		::System::UInt32 index; // 0x50
		::UnityEngine::Vector3 padding; // 0x54
	};
}
