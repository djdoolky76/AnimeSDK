#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Transform3x4_TypeDefinitionIndex = 48767;

	struct alignas(4) Transform3x4
	{
		::UnityEngine::Vector4 v0; // 0x10
		::UnityEngine::Vector4 v1; // 0x20
		::UnityEngine::Vector4 v2; // 0x30
	};
}
