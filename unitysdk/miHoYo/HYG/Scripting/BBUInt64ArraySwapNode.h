#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2091D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArraySwapNode_TypeDefinitionIndex = 17629;

	class BBUInt64ArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYSWAPNODE__CTOR_OFFSET))(this);
		}
	};
}
