#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7F360)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayEmptyNode_TypeDefinitionIndex = 15855;

	class BBVector2ArrayEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
