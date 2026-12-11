#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6514F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayGetByIndexNode_TypeDefinitionIndex = 8333;

	class BBBoolArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
