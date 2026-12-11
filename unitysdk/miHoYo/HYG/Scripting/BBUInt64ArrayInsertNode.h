#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BF6610)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayInsertNode_TypeDefinitionIndex = 2018;

	class BBUInt64ArrayInsertNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYINSERTNODE__CTOR_OFFSET))(this);
		}
	};
}
