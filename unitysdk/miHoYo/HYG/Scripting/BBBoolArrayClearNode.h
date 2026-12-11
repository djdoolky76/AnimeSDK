#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x894F7F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayClearNode_TypeDefinitionIndex = 19854;

	class BBBoolArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYCLEARNODE__CTOR_OFFSET))(this);
		}
	};
}
