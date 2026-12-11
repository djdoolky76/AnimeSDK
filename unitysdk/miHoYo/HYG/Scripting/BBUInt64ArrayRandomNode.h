#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA452160)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayRandomNode_TypeDefinitionIndex = 24909;

	class BBUInt64ArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}
	};
}
