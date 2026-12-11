#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C1810)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArraySwapNode_TypeDefinitionIndex = 12666;

	class BBIntArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYSWAPNODE__CTOR_OFFSET))(this);
		}
	};
}
