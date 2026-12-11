#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class MiHoYoLodLoader; }
namespace UnityEngine { class Transform; }

namespace UnityEngine
{
	inline static constexpr unsigned int AvatarCombinerRequest_TypeDefinitionIndex = 61002;

	struct alignas(8) AvatarCombinerRequest
	{
		::UnityEngine::MiHoYoLodLoader* loader; // 0x10
		::UnityEngine::Transform* combinationBase; // 0x18
		::UnityEngine::Transform* rootBone; // 0x20
		::System::Boolean includeInactiveChildren; // 0x28
		::System::SByte streamingPriority; // 0x29
	};
}
