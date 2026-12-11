#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDFLOATARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA3BA70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardFloatArrayNode_TypeDefinitionIndex = 9665;

	class SetBlackboardFloatArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDFLOATARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
