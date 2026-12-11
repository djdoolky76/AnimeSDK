#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6BF650)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayContainsNode_TypeDefinitionIndex = 25680;

	class BBUInt64ArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}
	};
}
