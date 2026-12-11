#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB75930)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayAddUniqueNode_TypeDefinitionIndex = 10084;

	class BBUIntArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}
	};
}
