#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC627F20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayCountNode_TypeDefinitionIndex = 13528;

	class BBUIntArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}
	};
}
