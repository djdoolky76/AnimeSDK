#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB777950)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayCountNode_TypeDefinitionIndex = 8712;

	class BBFloatArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}
	};
}
