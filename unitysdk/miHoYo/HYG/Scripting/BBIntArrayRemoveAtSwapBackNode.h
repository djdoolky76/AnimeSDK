#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCB3EE80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayRemoveAtSwapBackNode_TypeDefinitionIndex = 15418;

	class BBIntArrayRemoveAtSwapBackNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET))(this);
		}
	};
}
