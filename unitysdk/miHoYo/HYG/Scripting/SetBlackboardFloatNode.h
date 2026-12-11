#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDFLOATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA24BD40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardFloatNode_TypeDefinitionIndex = 24292;

	class SetBlackboardFloatNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDFLOATNODE__CTOR_OFFSET))(this);
		}
	};
}
