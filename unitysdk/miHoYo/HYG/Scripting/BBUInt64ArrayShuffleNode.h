#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB103110)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayShuffleNode_TypeDefinitionIndex = 6352;

	class BBUInt64ArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}
	};
}
