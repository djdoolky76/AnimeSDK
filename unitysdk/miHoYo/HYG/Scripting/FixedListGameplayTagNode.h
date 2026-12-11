#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_FIXEDLISTGAMEPLAYTAGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB42980)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FixedListGameplayTagNode_TypeDefinitionIndex = 4216;

	class FixedListGameplayTagNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FIXEDLISTGAMEPLAYTAGNODE__CTOR_OFFSET))(this);
		}
	};
}
