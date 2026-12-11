#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE3C20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayContainsNode_TypeDefinitionIndex = 20769;

	class BBIntArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}
	};
}
