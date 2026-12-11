#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4EA090)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayAddRangeNode_TypeDefinitionIndex = 7655;

	class BBVector2ArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}
	};
}
