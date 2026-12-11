#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5CC410)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayAddUniqueNode_TypeDefinitionIndex = 13377;

	class BBIntArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}
	};
}
