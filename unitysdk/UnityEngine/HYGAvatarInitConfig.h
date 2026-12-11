#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/HYGAvatarLodPolicy.h"
#include "unitysdk/UnityEngine/HYGAvatarType.h"

namespace UnityEngine { class Transform; }

namespace UnityEngine
{
	inline static constexpr unsigned int HYGAvatarInitConfig_TypeDefinitionIndex = 60997;

	struct alignas(8) HYGAvatarInitConfig
	{
		::UnityEngine::HYGAvatarType type; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* bonePathRoot; // 0x18
		::UnityEngine::Transform* boneRoot; // 0x20
		::System::Boolean enableRuntimeCombination; // 0x28
		::System::Byte _padding1[0x3];
		::UnityEngine::HYGAvatarLodPolicy bodyLod; // 0x2C
		::UnityEngine::HYGAvatarLodPolicy faceLod; // 0x68
		::UnityEngine::HYGAvatarLodPolicy extraLod; // 0xA4
		::System::Boolean enableBodyVertexSkinning; // 0xE0
	};
}
