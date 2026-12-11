#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD077B60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayAddRangeNode_TypeDefinitionIndex = 17098;

	class BBIntArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}
	};
}
