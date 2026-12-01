#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsACTPageController_LevelGroup_TypeDefinitionIndex = 51439;

	struct alignas(4) UIHSRTacticsACTPageController_LevelGroup
	{
		::System::Int32 ACTLevelID; // 0x10
		::System::Int32 EasyQuestID; // 0x14
		::System::Int32 HardQuestID; // 0x18
	};
}
