#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB555C80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayAddRangeNode_TypeDefinitionIndex = 7900;

	class BBFloatArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}
	};
}
