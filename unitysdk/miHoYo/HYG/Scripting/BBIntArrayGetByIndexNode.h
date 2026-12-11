#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x89F0740)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayGetByIndexNode_TypeDefinitionIndex = 20135;

	class BBIntArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
