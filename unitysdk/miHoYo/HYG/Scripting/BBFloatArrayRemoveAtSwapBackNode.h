#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xADD38F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayRemoveAtSwapBackNode_TypeDefinitionIndex = 5242;

	class BBFloatArrayRemoveAtSwapBackNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET))(this);
		}
	};
}
