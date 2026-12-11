#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC540D70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayIdenticalNode_TypeDefinitionIndex = 1423;

	class BBUInt64ArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}
	};
}
