#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D7E0D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayRemoveAtSwapBackNode_TypeDefinitionIndex = 22958;

	class BBUIntArrayRemoveAtSwapBackNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET))(this);
		}
	};
}
