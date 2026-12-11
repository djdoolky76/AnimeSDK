#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xABB0810)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayClearNode_TypeDefinitionIndex = 4414;

	class BBUIntArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYCLEARNODE__CTOR_OFFSET))(this);
		}
	};
}
