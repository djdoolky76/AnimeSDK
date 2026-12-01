#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNEPANHKBOH.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace Foundation::ViewObject::Structures
{
	inline static constexpr unsigned int FBattleRegionStatusChangedEventArgs_TypeDefinitionIndex = 89193;

	struct alignas(8) FBattleRegionStatusChangedEventArgs
	{
		::System::String* BattleRegionName; // 0x10
		::HNEPANHKBOH PrevStatus; // 0x18
		::HNEPANHKBOH CurrentStatus; // 0x1C
	};
}
