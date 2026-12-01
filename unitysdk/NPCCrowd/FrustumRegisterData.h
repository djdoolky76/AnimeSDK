#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/FrustumConditionData.h"
#include "unitysdk/System/ValueType.h"

namespace NPCCrowd { class NPCCrowdFrustumManager_NpcCrowdFrustumCheck; }

namespace NPCCrowd
{
	inline static constexpr unsigned int FrustumRegisterData_TypeDefinitionIndex = 96563;

	struct alignas(8) FrustumRegisterData
	{
		::Il2CppArray<::NPCCrowd::FrustumConditionData>* conditions; // 0x10
		::NPCCrowd::NPCCrowdFrustumManager_NpcCrowdFrustumCheck* callback; // 0x18
		::System::Boolean forceRefresh; // 0x20
	};
}
