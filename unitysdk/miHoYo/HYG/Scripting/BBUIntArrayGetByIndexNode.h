#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA59E770)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayGetByIndexNode_TypeDefinitionIndex = 25438;

	class BBUIntArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
