#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYISVALIDINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB817D60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayIsValidIndexNode_TypeDefinitionIndex = 9039;

	class BBUInt64ArrayIsValidIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYISVALIDINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
