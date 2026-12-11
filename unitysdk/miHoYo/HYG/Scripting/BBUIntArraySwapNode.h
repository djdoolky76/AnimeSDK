#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC524130)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArraySwapNode_TypeDefinitionIndex = 1401;

	class BBUIntArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYSWAPNODE__CTOR_OFFSET))(this);
		}
	};
}
