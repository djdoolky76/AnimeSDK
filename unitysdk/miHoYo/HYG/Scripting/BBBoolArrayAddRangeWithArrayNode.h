#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB470C00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayAddRangeWithArrayNode_TypeDefinitionIndex = 953;

	class BBBoolArrayAddRangeWithArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
