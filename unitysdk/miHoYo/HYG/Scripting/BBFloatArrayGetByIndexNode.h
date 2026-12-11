#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC70F300)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayGetByIndexNode_TypeDefinitionIndex = 13937;

	class BBFloatArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
