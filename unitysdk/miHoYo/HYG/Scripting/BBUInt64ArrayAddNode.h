#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB314480)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayAddNode_TypeDefinitionIndex = 7134;

	class BBUInt64ArrayAddNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYADDNODE__CTOR_OFFSET))(this);
		}
	};
}
