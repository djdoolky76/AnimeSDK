#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCFB3F40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayAddRangeWithArrayNode_TypeDefinitionIndex = 17056;

	class BBIntArrayAddRangeWithArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
