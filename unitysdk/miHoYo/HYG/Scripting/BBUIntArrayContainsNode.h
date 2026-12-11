#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA1910)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayContainsNode_TypeDefinitionIndex = 15515;

	class BBUIntArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}
	};
}
