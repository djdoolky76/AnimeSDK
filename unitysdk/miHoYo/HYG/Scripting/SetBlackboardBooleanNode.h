#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDBOOLEANNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E1DF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardBooleanNode_TypeDefinitionIndex = 8427;

	class SetBlackboardBooleanNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDBOOLEANNODE__CTOR_OFFSET))(this);
		}
	};
}
