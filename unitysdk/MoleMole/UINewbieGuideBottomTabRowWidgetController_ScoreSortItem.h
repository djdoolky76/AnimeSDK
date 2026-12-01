#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFEGDMKNFCO.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieGuideBottomTabRowWidgetController_ScoreSortItem_TypeDefinitionIndex = 57391;

	struct alignas(4) UINewbieGuideBottomTabRowWidgetController_ScoreSortItem
	{
		::IFEGDMKNFCO ScoreLevel; // 0x10
		::System::Single Score; // 0x14
		::System::Boolean IsSort; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 OriginalIndex; // 0x1C
	};
}
