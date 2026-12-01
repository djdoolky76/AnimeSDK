#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireSkinnedCapsuleCollider_Capsule_TypeDefinitionIndex = 18120;

	struct alignas(4) NapFireSkinnedCapsuleCollider_Capsule
	{
		::System::Int32 Bone; // 0x10
		::UnityEngine::Vector3 Center; // 0x14
		::UnityEngine::Quaternion Rotation; // 0x20
		::System::Single HalfSegment; // 0x30
		::System::Single Radius; // 0x34
	};
}
