#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD6C0C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayRandomNode_TypeDefinitionIndex = 10665;

	class BBUIntArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}
	};
}
