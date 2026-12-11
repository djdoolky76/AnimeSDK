#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDBOOLEANARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA155D60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardBooleanArrayNode_TypeDefinitionIndex = 23939;

	class SetBlackboardBooleanArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDBOOLEANARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
