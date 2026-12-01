#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/FrustumConditionData.h"
#include "unitysdk/System/ValueType.h"

namespace NPCCrowd { class NPCCrowdFrustumManager_NpcCrowdFrustumCheck; }

namespace NPCCrowd
{
	inline static constexpr unsigned int FrustumRegistry_TypeDefinitionIndex = 45264;

	struct alignas(8) FrustumRegistry
	{
		::System::Int32 handler; // 0x10
		::System::Int32 taskIdx; // 0x14
		::System::Boolean forceRefresh; // 0x18
		::System::Boolean callbackFlag; // 0x19
		::System::Byte _padding0[0x6];
		::Il2CppArray<::NPCCrowd::FrustumConditionData>* conditions; // 0x20
		::NPCCrowd::NPCCrowdFrustumManager_NpcCrowdFrustumCheck* callback; // 0x28
	};
}
