#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC976370)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayGetByIndexNode_TypeDefinitionIndex = 15039;

	class BBVector2ArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
