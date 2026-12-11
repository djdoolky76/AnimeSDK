#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7F5360)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayRemoveNode_TypeDefinitionIndex = 8986;

	class BBUInt64ArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYREMOVENODE__CTOR_OFFSET))(this);
		}
	};
}
