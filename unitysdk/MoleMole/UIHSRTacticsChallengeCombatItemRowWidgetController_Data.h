#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsChallengeCombatItemRowWidgetController_Data_TypeDefinitionIndex = 73616;

	struct alignas(8) UIHSRTacticsChallengeCombatItemRowWidgetController_Data
	{
		::System::String* NameKey; // 0x10
		::System::Boolean IsAchieved; // 0x18
		::System::Byte _padding0[0x3];
		::MoleMole::Level::RatingType Rank; // 0x1C
		::System::Boolean IsProgress; // 0x20
		::System::Byte _padding1[0x3];
		::System::Int32 OnceRewardID; // 0x24
	};
}
