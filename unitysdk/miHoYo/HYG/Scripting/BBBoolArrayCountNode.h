#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA84D420)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayCountNode_TypeDefinitionIndex = 3253;

	class BBBoolArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}
	};
}
