#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int FNPCCrowdChatDitherData_TypeDefinitionIndex = 40961;

	struct alignas(4) FNPCCrowdChatDitherData
	{
		::System::Boolean Enabled; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 Center; // 0x14
		::System::Single RadiusSquared; // 0x20
		::System::Boolean NeedClearAll; // 0x24
	};
}
