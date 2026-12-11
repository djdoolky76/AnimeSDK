#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1B050)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayCountNode_TypeDefinitionIndex = 21013;

	class BBUInt64ArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}
	};
}
