#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC42D250)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayAddRangeWithArrayNode_TypeDefinitionIndex = 12897;

	class BBUIntArrayAddRangeWithArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
