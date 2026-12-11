#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDDOUBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA55E120)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardDoubleNode_TypeDefinitionIndex = 25280;

	class SetBlackboardDoubleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDDOUBLENODE__CTOR_OFFSET))(this);
		}
	};
}
