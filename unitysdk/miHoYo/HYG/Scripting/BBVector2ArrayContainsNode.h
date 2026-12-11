#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB74D1F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayContainsNode_TypeDefinitionIndex = 8637;

	class BBVector2ArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}
	};
}
