#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB20F550)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArraySwapNode_TypeDefinitionIndex = 6697;

	class BBVector2ArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYSWAPNODE__CTOR_OFFSET))(this);
		}
	};
}
