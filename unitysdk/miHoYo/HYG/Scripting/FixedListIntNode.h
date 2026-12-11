#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_FIXEDLISTINTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86A2B60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FixedListIntNode_TypeDefinitionIndex = 1886;

	class FixedListIntNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FIXEDLISTINTNODE__CTOR_OFFSET))(this);
		}
	};
}
