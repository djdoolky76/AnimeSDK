#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_FIXEDLISTUINTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3E1200)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FixedListUintNode_TypeDefinitionIndex = 12731;

	class FixedListUintNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FIXEDLISTUINTNODE__CTOR_OFFSET))(this);
		}
	};
}
