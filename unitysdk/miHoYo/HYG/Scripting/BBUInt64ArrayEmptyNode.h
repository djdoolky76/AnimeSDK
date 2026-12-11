#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA1590)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayEmptyNode_TypeDefinitionIndex = 5698;

	class BBUInt64ArrayEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
