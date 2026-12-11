#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C0FF70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayGetByIndexNode_TypeDefinitionIndex = 22478;

	class BBDoubleArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
