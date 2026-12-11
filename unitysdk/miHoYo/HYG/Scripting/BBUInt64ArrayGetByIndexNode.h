#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC0B43B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayGetByIndexNode_TypeDefinitionIndex = 11483;

	class BBUInt64ArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
