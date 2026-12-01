#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace NPCCrowd::Avatar
{
	inline static constexpr unsigned int FNPCCrowdAvatarDitherInputFragment_TypeDefinitionIndex = 49278;

	struct alignas(4) FNPCCrowdAvatarDitherInputFragment
	{
		::System::Boolean InputValid; // 0x10
		::System::Boolean StateValid; // 0x11
		::System::Boolean StartFadeOutFromAbility; // 0x12
		::System::Boolean InputCollisionDither; // 0x13
		::System::Boolean InputChatDither; // 0x14
		::System::Boolean HasMaterial; // 0x15
		::System::Boolean ShouldFadeOutOnDestroy; // 0x16
		::System::Boolean CurrentStartFadeOut; // 0x17
		::System::Boolean CurrentCollisionDither; // 0x18
		::System::Boolean CurrentChatDither; // 0x19
	};
}
