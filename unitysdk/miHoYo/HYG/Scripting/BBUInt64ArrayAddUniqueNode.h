#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E5F160)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayAddUniqueNode_TypeDefinitionIndex = 23195;

	class BBUInt64ArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}
	};
}
