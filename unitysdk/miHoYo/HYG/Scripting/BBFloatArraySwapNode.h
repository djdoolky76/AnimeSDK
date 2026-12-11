#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB247110)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArraySwapNode_TypeDefinitionIndex = 6787;

	class BBFloatArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYSWAPNODE__CTOR_OFFSET))(this);
		}
	};
}
