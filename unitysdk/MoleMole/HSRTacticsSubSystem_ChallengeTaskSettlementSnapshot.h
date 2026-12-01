#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIKKEOPNPLB.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem_ChallengeTaskSettlementSnapshot_TypeDefinitionIndex = 69350;

	struct alignas(8) HSRTacticsSubSystem_ChallengeTaskSettlementSnapshot
	{
		::System::UInt32 TaskID; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* TextKey; // 0x18
		::MIKKEOPNPLB State; // 0x20
		::System::Int32 RewardItemID; // 0x24
		::System::Int32 RewardCount; // 0x28
	};
}
