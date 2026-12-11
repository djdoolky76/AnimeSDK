#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine
{
	inline static constexpr unsigned int HYGAvatarShadingParams_TypeDefinitionIndex = 61012;

	struct alignas(4) HYGAvatarShadingParams
	{
		::System::Int32 characterIndex; // 0x10
		::UnityEngine::Vector3 sphericalCenter; // 0x14
		::UnityEngine::Vector4 sizeInverse; // 0x20
		::UnityEngine::Vector3 faceForwardDirection; // 0x30
	};
}
