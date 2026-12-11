#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9C9480)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayCountNode_TypeDefinitionIndex = 465;

	class BBIntArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}
	};
}
