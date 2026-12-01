#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsACTPageController_LevelCell_TypeDefinitionIndex = 51443;

	struct alignas(4) UIHSRTacticsACTPageController_LevelCell
	{
		::System::Boolean Unlocked; // 0x10
		::System::Byte _padding0[0x3];
		::MoleMole::Level::RatingType Rank; // 0x14
	};
}
