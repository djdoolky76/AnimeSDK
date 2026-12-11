#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/MoveTransitionCondition.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MoveTransitionEntry_TypeDefinitionIndex = 20150;

	struct alignas(8) MoveTransitionEntry
	{
		::miHoYo::HYG::ATL::MoveTransitionCondition condition; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag target; // 0x24
		::System::Boolean isFade; // 0x28
		::System::Boolean syncToNormalizedTime; // 0x29
		::System::Byte _padding0[0x2];
		::System::Single toNormalizedTime; // 0x2C
		::miHoYo::HYG::DOAnimation::TransitionEffect* effect; // 0x30
	};
}
