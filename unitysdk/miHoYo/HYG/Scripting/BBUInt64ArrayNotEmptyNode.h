#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1E00F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayNotEmptyNode_TypeDefinitionIndex = 11900;

	class BBUInt64ArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
