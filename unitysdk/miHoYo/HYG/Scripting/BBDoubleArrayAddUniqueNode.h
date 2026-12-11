#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE24660)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayAddUniqueNode_TypeDefinitionIndex = 16427;

	class BBDoubleArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}
	};
}
