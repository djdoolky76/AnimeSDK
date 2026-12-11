#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E4EE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayAddRangeWithArrayNode_TypeDefinitionIndex = 25131;

	class BBFloatArrayAddRangeWithArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
