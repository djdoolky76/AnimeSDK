#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3EA7A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayRandomNode_TypeDefinitionIndex = 12749;

	class BBIntArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}
	};
}
