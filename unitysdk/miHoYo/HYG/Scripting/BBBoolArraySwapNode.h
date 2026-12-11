#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB71FE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArraySwapNode_TypeDefinitionIndex = 10078;

	class BBBoolArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYSWAPNODE__CTOR_OFFSET))(this);
		}
	};
}
