#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B6CF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayAddRangeWithArrayNode_TypeDefinitionIndex = 6194;

	class BBVector2ArrayAddRangeWithArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
