#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BE1C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayAddRangeNode_TypeDefinitionIndex = 11859;

	class BBUIntArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}
	};
}
